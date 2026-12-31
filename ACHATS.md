# Liste d'achats : station météo extérieure

Suivi du fichier
- Rôle      : matériel à acheter pour mettre la station météo dehors (et la faire évoluer)
- Origine   : Claude Code, pour Samuel
- Création  : 2026-12-03, ajouté avec Claude Code

Termes de recherche en anglais (ils marchent mieux sur AliExpress). Prix indicatifs.

## Déjà en ma possession
Inventaire détaillé : [INVENTAIRE.md](INVENTAIRE.md).
- **Arduino Yún Rev2** (Wi-Fi, envoi HTTPS qui fonctionne) : la carte de la station.
- **Kit Elegoo 37 capteurs V2.0** : vérifier la présence d'une **sonde DS18B20** (−55 à 125 °C) et d'une photorésistance.
- **Kit Elegoo Mega 2560** (DHT11, LCD1602, horloge RTC…) : pour l'intérieur et la domotique.
- **Écran tactile 2,8"** (TP28017, 18 broches) : pour un écran météo et sport à l'intérieur, plus tard.
- **MKR WiFi 1010** : piste pour une 2e station (Wi-Fi, peu gourmande, prise de batterie).
- **DHT11** : reste à l'intérieur (il ne mesure pas sous 0 °C).

## Indispensable : capteurs
| Article | À chercher | Prix | Pourquoi |
|---|---|---|---|
| Sonde température et humidité étanche **SHT30/SHT31** | `SHT31 waterproof probe` | 6-10 € | Capteur principal dehors : précis, −40 à 125 °C, grille de protection |
| Module **BME280** | `BME280 module 3.3V 5V` | 3-5 € | Pression atmosphérique (prévoir la pluie). ⚠️ Bien **BME280**, pas **BMP280** (sans humidité) |
| Sonde **DS18B20** étanche | `DS18B20 waterproof probe 1m` | 2-3 € | Température de secours ou du sol |

## Indispensable : boîtier et pose
| Article | À chercher | Prix |
|---|---|---|
| Boîte étanche **IP65** ≈ 150 × 100 × 70 mm | `IP65 junction box ABS 150x100x70` | 6-10 € |
| Presse-étoupes PG7/PG9 (lot) | `PG7 cable gland waterproof` | 2-3 € |
| Aérateur à membrane (anti-condensation) | `M12 breather vent waterproof` | 2-4 € |
| Gel de silice (sachets) | `silica gel packets` | 2 € |
| Abri anti-rayonnement à lamelles (ou soucoupes de pot de fleurs) | `solar radiation shield sensor` | 15-25 € |
| Câble blindé 4 fils, 3 m | `4 core shielded cable 24AWG` | 3-5 € |
| Bornier à vis pour Yún/Uno | `screw terminal shield arduino uno` | 3-5 € |

## Optionnel (phase 2) : vrais instruments météo
| Article | À chercher | Prix |
|---|---|---|
| Pluviomètre à auget | `rain gauge tipping bucket weather station spare` | 15-25 € |
| Anémomètre + girouette | `anemometer wind vane weather station spare part` | 30-45 € |
| Luminosité BH1750 | `BH1750 module` | 2 € |
| Vernis de protection électronique | `conformal coating spray` | 8 € |

## En magasin en Belgique (pas sur AliExpress)
Pièces en 230 V, à acheter conformes (Brico, Hubo, Gamma) :
- **couvercle de prise extérieure « prise en service »** (IP44 minimum) ;
- **bloc USB 5 V / 2 A** de marque.

**Budget** : ≈ 35-55 € l'essentiel, + 50-70 € la phase 2.

## Installation prévue
- **Boîte IP65** près de la prise : Yún, BME280, silice, aérateur ; tous les câbles entrent **par le bas**, avec une boucle d'égouttage.
- **Abri à lamelles** à ≈ 1,5 m du sol, à l'ombre (côté nord), à ≥ 30 cm du mur : la sonde SHT31.

## Prix relevés sur AliExpress (2026-12-31, boutique France, en €)
Ajouté avec Claude Code le 2026-12-31. Prix « à partir de » : **vérifier la variante choisie** et la livraison vers la Belgique.

### 1. Support et protection
| Article | Prix | Variante à choisir |
|---|---|---|
| [Abri à lamelles](https://fr.aliexpress.com/item/1005010127137830.html) | 6,49 | 6 étages |
| [Boîte étanche IP65](https://fr.aliexpress.com/item/1005003673647273.html) | 2,30 | ≈ 150 × 100 × 70 mm (plus chère que le prix d'appel) |
| [10 presse-étoupes PG7](https://fr.aliexpress.com/item/1005003593198702.html) | 1,30 | PG7 |
| [Aérateur M12](https://fr.aliexpress.com/item/1005003166111254.html) | 1,63 | M12 × 1,5 |

### 2. Capteurs et liaison
| Article | Prix | Variante à choisir |
|---|---|---|
| [Sonde SHT30 étanche](https://fr.aliexpress.com/item/1005004221838786.html) | 5,19 | sonde avec câble (SHT31 si même prix) |
| [Module GY-BME280](https://fr.aliexpress.com/item/1005006824236173.html) | 1,47 | **BME280 version 5 V** (pas BMP280) |
| [Câble 4 fils 22AWG](https://fr.aliexpress.com/item/1005007156114505.html) | 2,45 | 4 broches |

Câble I2C (SHT30, BME280) : le garder court (≈ 1 m).

### Plus tard
| Article | Prix | Remarque |
|---|---|---|
| [ESP32-CAM + carte USB](https://fr.aliexpress.com/item/1005006341099716.html) | 2,60 | Pigeonnier : détection de mouvement |
| [Traceur GPS 4G](https://fr.aliexpress.com/item/1005008499410581.html) | 22,19 | Chien : carte SIM / abonnement en plus |
