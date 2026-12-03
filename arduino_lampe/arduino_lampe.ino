// Arduino UNO R4 : bouton physique -> état envoyé à la page web locale.
// Câblage : bouton entre D2 et GND (INPUT_PULLUP, aucune résistance requise).
// Optionnel : LED / relais entre D9 et GND (avec une résistance pour une LED).

const byte BUTTON_PIN = 2;
const byte LAMP_PIN = 9;
const unsigned long DEBOUNCE_MS = 35;

bool lampOn = false;
bool stableButton = HIGH;
bool lastReading = HIGH;
unsigned long lastChangeAt = 0;

void publishState() {
  digitalWrite(LAMP_PIN, lampOn ? HIGH : LOW);
  Serial.println(lampOn ? "ON" : "OFF");
}

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LAMP_PIN, OUTPUT);
  Serial.begin(115200);
  delay(500);
  publishState();
}

void loop() {
  const bool reading = digitalRead(BUTTON_PIN);

  if (reading != lastReading) lastChangeAt = millis();

  if (millis() - lastChangeAt > DEBOUNCE_MS && reading != stableButton) {
    stableButton = reading;
    if (stableButton == LOW) { // le bouton vient d’être pressé
      lampOn = !lampOn;
      publishState();
    }
  }
  lastReading = reading;
}
