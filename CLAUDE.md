# Dépôt Arduino de Samuel — consignes pour Claude Code

Programmes Arduino (dossier `sketchbook/`) liés au site samueljacquet.be (dépôt `js202005082300/MonSite-Hostinger`, dossier `Sensor/`).
**Ce dépôt est public** : aucun secret dans le code.

## Règles de travail (les mêmes que pour le site)
1. Ne jamais modifier `master` directement : une branche par évolution, puis une pull request avec des étapes de test.
2. Analyser et expliquer le plan avant de modifier un fichier ; présenter le code avant / après pour validation.
3. Ne supprimer aucune fonctionnalité sans prévenir. Ne jamais fusionner sans l'accord de Samuel.
4. Secrets (clé des capteurs, Wi-Fi) : uniquement dans `arduino_secrets.h` (ignoré par Git), avec un modèle `arduino_secrets.example.h`.
5. Avancer par petites étapes ; explications brèves et précises, en français.

## Style
- Garder le code et le style de Samuel (structures `str_dht`, `DHTcollection`, `DHTtoPOSTformat`, `DHTtransmission`, commentaires `/** **/`).
- Code simple et compréhensible par un débutant. Ce qui sort des tutoriels des kits ou de la formation est signalé, avec le lien vers la documentation.
- Bloc « Suivi du fichier » en haut de chaque fichier modifié avec Claude, et commentaires « Ajouté / Modifié avec Claude Code le AAAA-MM-JJ ».
- Le programme n'est pas compilé par Claude : Samuel compile et téléverse avec l'IDE Arduino (carte Yún : 32 Ko de mémoire programme).

## Repères
- `sketchbook/DHTsensor` : station en service sur le Yún Rev2. Il envoie à `https://samueljacquet.be/Sensor/DataCollection.php` (curl via `Process`, clé `SECRET_CLE_CAPTEURS`, lieu « Forville »). Le site lit la clé dans son `config.php` (`'sensor' => ['key' => …]`).
- Matériel à venir : voir `ACHATS.md` (SHT31, BME280, boîtier IP65, abri ventilé). Le DHT11 reste à l'intérieur (0-50 °C).
- Les fichiers internes de l'IDE portable (index, cache, logs) sont ignorés par Git.
