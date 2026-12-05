# Matériel — Kit de démarrage Arduino

Source : [Nouveau Kit de démarrage avec Arduino UNO R3 original — HackSpark](https://hackspark.fr/fr/outils-de-dev/1893-new-starter-kit-arduino.html). Inventaire relevé le 5 décembre 2026.

## Composants explicitement listés

| Composant | Utilité possible |
| --- | --- |
| Carte **Arduino UNO R3** originale | Le microcontrôleur qui exécute les programmes et pilote les composants. |
| Ouvrage de projets (*Projects Book*) | Guide d’exercices et de montages progressifs. |
| Plaque d’essai (*breadboard*) | Permet de réaliser des circuits sans soudure. |
| Fils de connexion (*jumpers*) | Relient l’Arduino, la breadboard et les composants. |
| Écran **LCD 0802** avec module **I2C** | Petit afficheur : par exemple, afficher « Lampe allumée ». |
| Capteur de distance à ultrasons **SR04** | Mesure une distance, utile pour allumer une lampe quand quelqu’un approche. |
| Récepteur infrarouge et télécommande | Permet de commander un projet à distance. |
| Capteur de température et d’humidité **DHT11** | Mesure la température et l’humidité. |
| Résistances | Protègent notamment les LEDs et limitent le courant. |
| LEDs | Voyants lumineux ou petite lampe de test. |
| Potentiomètres | Boutons rotatifs : varier une luminosité, un seuil ou une valeur. |
| Autres composants passifs | Petits composants électroniques complémentaires ; le détail n’est pas précisé sur la fiche. |

## Pour notre projet « bouton → lampe web »

Les éléments déjà utiles sont la breadboard, les jumpers, une LED et une résistance. La carte du kit est une **UNO R3**, alors que notre code actuel est conçu et testé pour une **UNO R4**. Le montage du bouton sur **D2** et **GND** fonctionne aussi sur une UNO R3, mais la page web actuelle lit les messages par USB avec Web Serial : il faut donc simplement adapter la connexion à la carte utilisée.

La fiche produit ne cite pas explicitement un bouton poussoir dans sa liste détaillée. Si le bouton noir que nous utilisons provient du kit, il est compatible avec le montage : une patte vers **D2**, l’autre vers **GND**, sans résistance supplémentaire grâce à `INPUT_PULLUP`.

## À noter

Le texte de présentation cite aussi un détecteur de mouvements et un écran LCD 1602, tandis que la liste détaillée indique un LCD 0802 et ne les détaille pas. Ce document retient donc la liste détaillée comme inventaire de référence.
