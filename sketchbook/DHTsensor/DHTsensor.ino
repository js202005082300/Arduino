/*
 * Suivi du fichier
 * Fichier   : Sensor/DHTsensor/DHTsensor.ino
 * Rôle      : Arduino Yún : mesure des capteurs DHT11, affichage sur l'écran LCD1602 (chaque minute)
 *             et envoi au site toutes les 10 minutes
 * Origine   : Samuel (versions du PC : lieu, capteur absent sauté, écran LCD) ; envoi HTTPS avec curl par Claude Code
 * Création  : avant le 2026-10-27 (date d'origine inconnue ; import initial depuis Hostinger)
 * Claude    : partiel : envoi HTTPS et clé, réunion des versions
 * Historique (Claude Code) :
 *   2026-12-02 11:40  Envoi en HTTPS avec curl (côté Linux du Yún), nom de domaine au lieu de l'IP fixe, clé secrète
 *   2026-12-02 12:30  Repris sur la version du PC de Samuel (lieu, broche 4, pause de 30 s, capteur absent sauté)
 *   2026-12-03 09:00  Écran LCD1602 de Samuel réintégré (mise à jour chaque minute, envoi toutes les 10 minutes)
 *   2026-12-03 18:30  Clé lue dans arduino_secrets.h (dépôt Arduino)
 */
#include <Bridge.h>
#include <Process.h>      // Modifié avec Claude Code le 2026-12-02 : curl côté Linux du Yún (avant : BridgeClient)
#include <DHT.h>
#include <LiquidCrystal.h>
#include <Console.h>
#include "arduino_secrets.h"   // Ajouté avec Claude Code le 2026-12-03 : la clé n'est plus dans le code (fichier ignoré par Git)

#define DHTTYPE DHT11

struct str_dht {
  const char *sensorName;
  const char *location;
  float humidity;
  float tempCelsus;
  float tempFahrenheit;
  float heatIndexCelsus;
  float heatIndexFahrenheit;
  float dewPoint;
};

// LCD1602 en mode 4 bits
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);

// Capteurs
DHT dht01(2, DHTTYPE);
DHT dht02(4, DHTTYPE);

// --- Modifié avec Claude Code le 2026-12-02 : adresse du site (avant : IP fixe 145.14.151.37) et clé ---
const char *url = "https://samueljacquet.be/Sensor/DataCollection.php";
//const char *url = "http://192.168.1.63/MonSiteProd/Sensor/DataCollection.php"; // Localhost
const char *cle = SECRET_CLE_CAPTEURS;  // dans arduino_secrets.h (la même que 'sensor' => 'key' dans config.php)
// --- Fin de la modification Claude Code ---
const char *sensorName_01 = "DHT11_PIN2";
const char *sensorName_02 = "DHT11_PIN3";
const char *location_01 = "Forville";
const char *location_02 = "Forville";

void setup()
{
  Bridge.begin();
  //Console.begin();
  //while(!Console);
  dht01.begin();
  dht02.begin();

  lcd.begin(16, 2);
  lcd.clear();
  lcd.print("Systeme DHT OK");
  delay(1500);
}

void loop()
{
  // --- Modifié avec Claude Code le 2026-12-03 : lecture chaque minute pour l'écran, envoi toutes les 10 minutes ---
  static int minutes = 0;   // compteur de la version LCD de Samuel

  str_dht *d01 = DHTcollection(dht01, sensorName_01, location_01);
  delay(1000);
  str_dht *d02 = DHTcollection(dht02, sensorName_02, location_02);

  // Affichage LCD (code de Samuel)
  lcd.clear();
  lcd.setCursor(0, 0);
  if (d01 != NULL) lcd.print("D1:" + String(d01->tempCelsus) + "C " + String(d01->humidity) + "%");
  else lcd.print("D1: ERROR");

  lcd.setCursor(0, 1);
  if (d02 != NULL) lcd.print("D2:" + String(d02->tempCelsus) + "C " + String(d02->humidity) + "%");
  else lcd.print("D2: ERROR");

  // Envoi au site toutes les 10 minutes, pour chaque capteur qui répond
  if (minutes == 0) {
    if (d01 != NULL) DHTtransmission(DHTtoPOSTformat(d01));
    if (d02 != NULL) DHTtransmission(DHTtoPOSTformat(d02));
  }

  if (d01 != NULL) free(d01);
  if (d02 != NULL) free(d02);

  // Attendre 1 minute
  delay(60000);
  minutes++;
  if (minutes >= 10) minutes = 0;
  // --- Fin de la modification Claude Code ---
}

/** **/
str_dht *DHTcollection(DHT &dht, const char *sensorName, const char *location)
{
  str_dht *data = (str_dht*)malloc(sizeof(*data));
  data->tempCelsus = dht.readTemperature();
  data->humidity = dht.readHumidity();
  data->tempFahrenheit = dht.readTemperature(true);
  if (isnan(data->tempCelsus) || isnan(data->humidity) || isnan(data->tempFahrenheit)) {
    //Console.println("Ne peux pas lire les données DHT !");
    free(data);
    return NULL;
  }
  data->heatIndexFahrenheit = dht.computeHeatIndex(data->tempFahrenheit, data->humidity);
  data->heatIndexCelsus = dht.computeHeatIndex(data->tempCelsus, data->humidity, false);
  data->sensorName = sensorName;
  data->location = location;
  data->dewPoint = (dewPoint(data->tempCelsus, data->humidity));

  return data;
}

/** **/
String DHTtoPOSTformat(str_dht *data) {
  String dataPost = "tempCelsus=" + String(data->tempCelsus) +
                    "&humidity=" + String(data->humidity) +
                    "&tempFahrenheit=" + String(data->tempFahrenheit) +
                    "&heatIndexFahrenheit=" + String(data->heatIndexFahrenheit) +
                    "&heatIndexCelsus=" + String(data->heatIndexCelsus) +
                    "&dewPoint=" + String(data->dewPoint) +
                    "&sensorName=" + String(data->sensorName) +
                    "&location=" + String(data->location) +
                    "&key=" + String(cle);   // Ajouté avec Claude Code le 2026-12-02
  return dataPost;
}

/** Envoi en HTTPS avec curl, côté Linux du Yún (modifié avec Claude Code le 2026-12-02 : avant, POST écrit à la main avec BridgeClient vers l'IP) **/
void DHTtransmission(String dataPost) {
  Process curl;
  curl.begin("curl");
  curl.addParameter("-s");          // silencieux
  curl.addParameter("-m");          // 20 secondes maximum
  curl.addParameter("20");
  curl.addParameter("-d");          // POST avec les données
  curl.addParameter(dataPost);
  curl.addParameter(url);
  curl.run();                       // attend la fin de curl
  //Console.println(dataPost);
  //Console.println(curl.exitValue()); // 0 = envoyé ; 35 ou 60 = problème de certificat HTTPS
}

/** Fonction de calcul rapide du point de rosée en fonction de la température et de l'humidité ambiante */
double dewPoint(double celsius, double humidity) {

  // Constantes d'approximation
  // Voir http://en.wikipedia.org/wiki/Dew_point pour plus de constantes
  const double a = 17.27;
  const double b = 237.7;

  // Calcul (approximation)
  double temp = (a * celsius) / (b + celsius) + log(humidity * 0.01);
  return (b * temp) / (a - temp);
}

double celsiusToFahrenheit(double celsius) {
  return 1.8 * celsius + 32;
}

double celsiusToKelvin(double celsius) {
  return celsius + 273.15;
}
