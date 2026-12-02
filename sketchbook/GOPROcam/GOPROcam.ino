/*
 * Suivi du fichier
 * Fichier   : sketchbook/GOPROcam/GOPROcam.ino
 * Rôle      : Essai : piloter une GoPro par son Wi-Fi (MKR WiFi 1010)
 * Origine   : Samuel
 * Création  : avant le 2026-12-03 (date d'origine inconnue)
 * Claude    : partiel : secrets sortis du code
 * Historique (Claude Code) :
 *   2026-12-03 18:30  Nom et mot de passe Wi-Fi déplacés dans arduino_secrets.h (ignoré par Git)
 */
#include <Bridge.h>
#include <BridgeClient.h>
#include <DHT.h>

#include <SPI.h>
#include <WiFiNINA.h>
#include "arduino_secrets.h"   // Ajouté avec Claude Code le 2026-12-03 : Wi-Fi hors du code (fichier ignoré par Git)

//http://10.5.5.9/gp/gpControl/info
//http://10.5.5.9/gp/gpControl/status

BridgeClient client;
const int status = WL_IDLE_STATUS;
const char ssid[] = SECRET_SSID;   // Modifié avec Claude Code le 2026-12-03 : dans arduino_secrets.h
const char pass[] = SECRET_PASS;   // Modifié avec Claude Code le 2026-12-03 : dans arduino_secrets.h 
const char* host = SECRET_HOST;   // Modifié avec Claude Code le 2026-12-03 : dans arduino_secrets.h
const int httpPort = 80;


void setup(){
  //Bridge.begin();
  Serial.begin(9600);
  while (!Serial);
  test_conn(SECRET_GOPRO_SSID, SECRET_GOPRO_PASS);   // Modifié avec Claude Code le 2026-12-03 : dans arduino_secrets.h

  StartPin();
  delay(5000);
  FinishPin();
  
}

void loop(){

}

void test_conn(char ssid[], char pass[])
{  
  int status = WL_IDLE_STATUS;
  while (status != WL_CONNECTED)
  {
    Serial.print("Connecting to ");
    Serial.println(ssid);
    status = WiFi.begin(ssid, pass);
    delay(5000);
  }

  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void StartPin(){
  Serial.print("connecting to ");
  Serial.println(host);

  if (!client.connect("10.5.5.9", httpPort)) {
    Serial.println("connection failed");
    return;
  }
  
  String StartUrl = "/gpPair?c=start&pin=XXXX&mode=0";
  Serial.print("Requesting URL: ");
  Serial.println(StartUrl);
  client.print(String("GET ") + StartUrl + " HTTP/1.1\r\n" +
  "Host: " + host + "\r\n" +
  "Connection: close\r\n\r\n");
  Serial.println("Started");
}

void FinishPin(){
  Serial.print("connecting to ");
  Serial.println(host);
  
  if (!client.connect("10.5.5.9", httpPort)) {
    Serial.println("connection failed");
    return;
  }
  
  String StopUrl = "10.5.5.9/gpPair?c=finish&pin=XXXX&mode=0";
  Serial.print("Requesting URL: ");
  Serial.println(StopUrl);
  client.print(String("GET ") + StopUrl + " HTTP/1.1\r\n" +
  "Host: " + host + "\r\n" +
  "Connection: close\r\n\r\n");
  Serial.println("Finished");
}
