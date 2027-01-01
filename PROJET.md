# Projet : station météo et analyses

Suivi du fichier
- Rôle      : état du projet, décisions et suite, pour reprendre dans une nouvelle conversation
- Origine   : Claude Code, pour Samuel
- Création  : 2027-01-01, ajouté avec Claude Code

## Objectif
Station météo extérieure sur le site, puis analyses (pluie, luminosité, images du ciel, comptage de passages).

## Décisions
- La station reste sur l'**Arduino Yún Rev2** (Wi-Fi, envoi HTTPS en service). La MKR WiFi 1010 reste libre.
- Extérieur : sonde SHT30/SHT31 sous abri à lamelles. BMP280 (5 V) dans la boîte RT.
- Mis de côté : caméra du pigeonnier (ni courant ni Wi-Fi) et traceur GPS du chien.
- Les mesures d'images se font sur un PC, pas sur le Yún.
- Pas de caméra vers la voie publique. Comptage de véhicules : radar, sans image.

## Points techniques à régler
- ⚠️ Sur le Yún, **SDA = broche 2 et SCL = broche 3**. Un DHT11 est sur la broche 2 : le déplacer avant de brancher le SHT30 et le BMP280.
- L'écran LCD occupe les broches 7 à 12.
- Capteurs MQ : **intérieur seulement**, sensibles à l'humidité, environ 150 mA chacun (ne pas en alimenter plusieurs par le Yún). Ils ne remplacent pas un détecteur certifié.
- DHT11, PIR et capteur de niveau d'eau : pas adaptés à une pose durable dehors.
- Bibliothèques à ajouter : SHT31 et BMP280.

## Caméras disponibles
2 × Chacon IPCAM-FI04 : intérieur seulement, 1080p, Wi-Fi 2,4 GHz, 5 V 1 A, application My Chacon, carte microSD.
Flux local (RTSP / ONVIF) : non documenté, à vérifier avant tout projet d'analyse.

## Suite
1. Vérifier le panier (sonde avec au moins 1 m de câble, douane) et commander.
2. Monter sur breadboard et adapter `sketchbook/DHTsensor`.
3. Adapter le site (`MonSite-Hostinger`, dossier `Sensor/`) : pression.
4. Maquette 3D de la boîte et de l'abri.
5. PCB personnalisé seulement après validation du montage.
