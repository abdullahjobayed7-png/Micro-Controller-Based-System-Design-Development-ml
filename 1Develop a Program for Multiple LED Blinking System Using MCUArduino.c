int ledPins[] = {2, 3, 4, 5};
int totalLEDs = 4;

void setup() {
  for (int i = 0; i < totalLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {

  // Turn LEDs ON one by one
  for (int i = 0; i < totalLEDs; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(500);
    digitalWrite(ledPins[i], LOW);
  }

  // Turn LEDs ON in reverse order
  for (int i = totalLEDs - 1; i >= 0; i--) {
    digitalWrite(ledPins[i], HIGH);
    delay(500);
    digitalWrite(ledPins[i], LOW);
  }
}