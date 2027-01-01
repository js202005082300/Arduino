# Inventaire du matériel

Suivi du fichier
- Rôle      : ce que j'ai déjà (cartes, kits, modules), pour savoir quoi utiliser avant d'acheter
- Origine   : Claude Code, d'après les photos de Samuel (décembre 2026) et les listes officielles Elegoo
- Création  : 2026-12-03, ajouté avec Claude Code

Légende de la colonne « Station » : ⭐ utile pour la station météo / le sport · 🏠 intérieur, domotique · — essais.
« À vérifier » : présent dans la liste officielle, pas vu clairement sur les photos.
Pour ajouter ou retirer une pièce, il suffit de modifier ce fichier. Les achats prévus sont dans [ACHATS.md](ACHATS.md).

## Cartes et écrans

| Matériel | Qté | État | Station | Remarque |
|---|---|---|---|---|
| Arduino **Yún Rev2** (Wi-Fi, Linux, HTTPS) | 1 | **En service** (DHTsensor) | ⭐ | Carte de la station météo |
| Elegoo **Mega 2560 R3** | 1 | Libre | 🏠 | Beaucoup de broches : écran tactile, domotique |
| Arduino **MKR WiFi 1010** | 1 | Libre (essai GOPROcam) | ⭐ | Piste pour une 2e station (Wi-Fi, batterie) |
| **Écran tactile 2,8"** TFT (TP28017, connecteur 18 broches) | 1 | Libre | 🏠 | Écran météo et sport ; modèle exact à identifier |
| **Écran LCD1602** | 1+ | **En service** sur le Yún | ⭐ | Broches 7 à 12 |

## Kit Elegoo « The Most Complete Starter Kit » Mega 2560 Project

| Pièce | Qté | Station |
|---|---|---|
| Carte Mega 2560 + câble USB | 1 | 🏠 |
| LCD1602 (avec broches) | 1 | ⭐ |
| **DHT11** température et humidité | 1 | 🏠 (0-50 °C : intérieur seulement) |
| **Module RTC DS3231** (horloge précise) | 1 | ⭐ (horodatage sans Internet) |
| **Capteur de niveau d'eau** | 1 | ⭐ (détection de pluie simple) |
| **Thermistance** | 1 | — |
| **Photorésistance** | 1+ | ⭐ (jour / nuit) |
| Détecteur de mouvement **HC-SR501 PIR** | 1 | 🏠 |
| Module son | 1 | — |
| Capteur à ultrasons HC-SR04 | 1 | — |
| Module **GY-521** (MPU6050, accéléromètre et gyroscope) | 1 | — |
| Encodeur rotatif | 1 | 🏠 (menu de l'écran) |
| Joystick | 1 | — |
| Récepteur infrarouge + télécommande | 1 + 1 | 🏠 |
| Lecteur **RFID RC522** | 1 | 🏠 |
| Matrice LED MAX7219 | 1 | — |
| Afficheur 7 segments 1 chiffre et 4 chiffres | 1 + 1 | 🏠 |
| Clavier à membrane | 1 | 🏠 |
| **Relais 5 V** | 1 | 🏠 (domotique) |
| Servo SG90 | 1 | — |
| Moteur pas-à-pas + carte ULN2003 | 1 + 1 | — |
| Moteur 3-6 V + hélice | 1 | — |
| Circuits L293D, 74HC595 | 1 + 1 | — |
| **Module d'alimentation** pour breadboard (5 V / 3,3 V) | 1 | ⭐ |
| Carte d'extension prototype | 1 | ⭐ (souder les capteurs proprement) |
| Breadboard 830 points | 1 | — |
| Pile 9 V + clip, adaptateur 9 V 1 A | 1 + 1 | — |
| Buzzers actif et passif | 1 + 1 | — |
| Potentiomètre(s) | 2 | — |
| Interrupteur à bille (tilt), boutons-poussoirs | 1 + ≈10 | — |
| LED rouges, jaunes, bleues, vertes, blanches ; LED RVB | ≈25 + 1 | — |
| Résistances (≈120), condensateurs (céramiques, électrolytiques), diodes, transistors NPN (PN2222, S8050) | lot | — |
| Câbles : 65 cavaliers, câbles Dupont mâle-femelle | lot | ⭐ |

## Kit Elegoo « 37 Sensor Kit V2.0 »

| Module | Station |
|---|---|
| **DHT11** température et humidité | 🏠 |
| **DS18B20** température numérique (−55 à 125 °C) — *à vérifier* | ⭐ (sous zéro) |
| Module de température (thermistance, sortie analogique et numérique) | — |
| **Photorésistance** | ⭐ |
| **Capteur de niveau d'eau** | ⭐ |
| **Module RTC DS1307** (horloge) | ⭐ |
| **Module d'alimentation** Elegoo (5 V / 3,3 V, USB) | ⭐ |
| Détecteur de mouvement **HC-SR501 PIR** | 🏠 |
| Capteur à ultrasons HC-SR04 | — |
| **GY-521** (MPU6050) | — |
| **Relais 1 voie** | 🏠 |
| Encodeur rotatif, joystick | 🏠 / — |
| Capteurs de son (grand et petit micro) | — |
| Capteur de flamme | — |
| Interrupteur reed (aimant) | 🏠 (porte, fenêtre) |
| Capteurs à effet Hall (aimant) | — |
| Capteur tactile (« metal touch ») | — |
| Suivi de ligne, évitement d'obstacle infrarouge | — |
| Émetteur et récepteur infrarouge | 🏠 |
| Laser, LED RVB, LED bicolores, LED 7 couleurs | — |
| Buzzers actif et passif, bouton-poussoir | — |
| Interrupteurs de vibration et d'inclinaison (« magic light cup ») | — |
| Photo-interrupteur | — |

## Caméras
2 × **Chacon IPCAM-FI04** (intérieur, Wi-Fi 2,4 GHz, 5 V). Voir [PROJET.md](PROJET.md).

## Capteurs de gaz MQ (projet MQsensor)

Montage photographié en 2021 (photo [20211128_210036.jpg](20211128_210036.jpg)) : une série d'environ **9 modules MQ** sur breadboard, branchés à la **Mega 2560**, avec 2 LED et un buzzer d'alarme. Programme : [sketchbook/MQsensor](sketchbook/MQsensor/MQsensor.ino) (il lit MQ-2, MQ-3, MQ-4 et MQ-5 sur A0 à A3, toutes les 10 s, alarme au-dessus d'un seuil sur le MQ-2).

| Module | Détecte | Qté | Station |
|---|---|---|---|
| MQ-2 | Fumée, gaz inflammables (GPL, propane) | 1 | 🏠 (alarme fumée) |
| MQ-3 | Alcool | 1 | — |
| MQ-4 | Méthane, gaz naturel | 1 | 🏠 (fuite de gaz) |
| MQ-5 | GPL, gaz naturel | 1 | 🏠 |
| Autres modules MQ de la série (probablement MQ-6, MQ-7 monoxyde de carbone, MQ-8 hydrogène, MQ-9, MQ-135 qualité de l'air) — *à vérifier sur les modules* | | ≈5 | 🏠 (MQ-7 et MQ-135 surtout) |

Remarques : les MQ chauffent (≈ 150 mA chacun), demandent 24 à 48 h de « rodage » la première fois et donnent des valeurs relatives (pas des ppm exactes sans étalonnage). Ils conviennent à la **domotique intérieure** (alarme fumée, gaz, qualité de l'air), pas à la station extérieure alimentée en continu.

## Ce que j'ai déjà pour la station extérieure (sans rien acheter)
- **Yún Rev2** + LCD1602 : la carte et l'affichage.
- **DS18B20** (si présent) : premier capteur de température **sous zéro** pour faire des essais dehors.
- **Capteur de niveau d'eau** : détecter « il pleut / il ne pleut pas » (il s'oxyde vite dehors : pour essai seulement).
- **Photorésistance** : jour / nuit, ensoleillement approximatif.
- **RTC DS3231** : heure exacte, même sans Internet.
- **Carte prototype** : souder les capteurs au lieu des fils Dupont, plus fiable dehors.

Ce qui manque vraiment : un capteur d'humidité qui fonctionne sous zéro (SHT31), la pression (BME280) et le boîtier. Voir [ACHATS.md](ACHATS.md).
