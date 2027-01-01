# Arduino

Programmes Arduino de Samuel : station météo et sport (site [samueljacquet.be](https://samueljacquet.be/Sensor/)), essais et tutoriels des kits Elegoo.

## Projets

| Projet | Carte | État |
|---|---|---|
| [DHTsensor](sketchbook/DHTsensor/DHTsensor.ino) | Yún Rev2 | **En service** : 2 DHT11 (broches 2 et 4, un à la fois), écran LCD1602 (broches 7-12) mis à jour chaque minute, envoi au site toutes les 10 minutes en HTTPS (curl) avec une clé |
| [GOPROcam](sketchbook/GOPROcam/GOPROcam.ino) | MKR WiFi 1010 | Essai : piloter une GoPro par son Wi-Fi |
| [MQsensor](sketchbook/MQsensor/MQsensor.ino) | Mega 2560 | Essai : série de ≈9 capteurs de gaz MQ (fumée, gaz, alcool…), LED et buzzer d'alarme. Voir l'[inventaire](INVENTAIRE.md) |
| Station extérieure | Yún Rev2 (ou MKR WiFi 1010) | **À venir** : SHT31 + BME280 dans un boîtier étanche et un abri ventilé. Voir la [liste d'achats](ACHATS.md) |
| Écran météo et sport | Mega 2560 + écran tactile 2,8" | Idée : afficher le bandeau Sport à la maison |
| Direct du pigeonnier | Caméra IP ou Raspberry Pi | Idée : direct YouTube, avec les données d'un capteur incrustées |

### Secrets (clé, Wi-Fi)
Les mots de passe ne sont **jamais** dans le code. Chaque programme qui en a besoin a un modèle `arduino_secrets.example.h` :
1. le copier en `arduino_secrets.h` dans le même dossier (il s'ouvre comme un onglet dans l'IDE) ;
2. y mettre les vraies valeurs.

`arduino_secrets.h` est ignoré par Git (voir `.gitignore`).

## Matériel

+ [Projet station météo](PROJET.md) : décisions et suite
+ [Inventaire](INVENTAIRE.md) : cartes, kits et modules que j'ai déjà
+ [Liste d'achats](ACHATS.md) : ce qu'il faut pour la station extérieure

## Cartes

+ [Yún Rev. 2](https://docs.arduino.cc/retired/boards/arduino-yun-rev2/)
+ [ATmega2560](https://docs.arduino.cc/hardware/mega-2560/)
+ [MKR WiFi 1010](https://docs.arduino.cc/hardware/mkr-wifi-1010)

## Kits

+ Elegoo « The Most Complete Starter Kit » Mega 2560 : tutoriels dans [sketchbook/tutos_scripts](sketchbook/tutos_scripts)
+ Elegoo « 37 Sensor Kit V2.0 »

<!-- ## Tutoriels avancement

+ SENSOR KIT : 58/332
+ STARTER KIT : 96/217 -->

## Linux installation

+ Installation portable : [https://www.arduino.cc/en/Guide/PortableIDE](https://www.arduino.cc/en/Guide/PortableIDE)  
+ Téléchargement : [https://www.arduino.cc/en/Main/Software](https://www.arduino.cc/en/Main/Software)  
+ Installation à partir des dépots : [https://doc.ubuntu-fr.org/arduino](https://doc.ubuntu-fr.org/arduino)  
```
sudo apt-get update
sudo apt-get install arduino            (installer arduino présent dans les dépots Universe d'Ubuntu)
sudo apt-get install arduino-mk         (programmer Arduino en ligne de commandes)
sudo apt-get remove arduino arduino-mk  (suppression des paquets Arduino)
sudo apt autoremove                     (supprimer les dépendances installées)
```
+ Installation en dur : [https://vitux.com/how-to-install-arduino-ide-on-ubuntu](https://vitux.com/how-to-install-arduino-ide-on-ubuntu)
```
cd /home/$USER/Téléchargements/
tar -xf arduino-1.8.12-linux64.tar.xz   (décompresser le dossier d'archives)
cd arduino-1.8.12/
mkdir /home/$USER/Bureau/Arduino/arduino-1.8.12/portable
mkdir /home/$USER/Bureau/Arduino/arduino-1.8.12/portable/sketchbook
mkdir /home/$USER/Bureau/Arduino/arduino-1.8.12/portable/staging
mkdir /home/$USER/Bureau/Arduino/arduino-1.8.12/portable/packages
./arduino   (portable execution)   ou   sudo ./install.sh   (installation)
```

<!-- ## Drone experimentation
[Drone assemblage](https://www.robotshop.com/community/blog/show/comment-fabriquer-un-droneuav-lecon-5-assemblage) -->

## MQ Sensor's

![20211128_210036.jpg](20211128_210036.jpg)  