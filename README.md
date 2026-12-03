# Lampe Arduino locale

Cette version fonctionne entièrement sur votre ordinateur : la page est locale et communique par USB avec l’Arduino UNO R4. Aucun Wi-Fi ni clé API ne sont nécessaires.

## Câblage

- Un côté du bouton : broche **D2**
- L’autre côté : **GND**
- Facultatif : LED (avec résistance 220 Ω) ou module relais : **D9** et GND

Le sketch utilise `INPUT_PULLUP` : le bouton doit donc relier D2 à GND lorsqu’il est enfoncé.

## Démarrage

1. Ouvrez `arduino_lampe/arduino_lampe.ino` dans Arduino IDE et téléversez-le vers votre UNO R4.
2. Fermez le Moniteur série d’Arduino IDE, s’il est ouvert.
3. Dans ce dossier, lancez :

   ```sh
   python3 -m http.server 8000
   ```

4. Ouvrez `http://localhost:8000` avec **Chrome** ou **Edge**.
5. Cliquez sur « Connecter l’Arduino », choisissez le port USB de la carte, puis appuyez sur le bouton.

Le navigateur reçoit `ON` ou `OFF` sur le port série et anime la lampe à chaque pression.
