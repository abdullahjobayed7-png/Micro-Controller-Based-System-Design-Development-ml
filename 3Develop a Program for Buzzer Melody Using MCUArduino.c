#define BUZZER 8

int melody[] = {
  262, 294, 330, 349,
  392, 440, 494, 523
};

int duration = 400;

void setup() {
  for (int i = 0; i < 8; i++) {
    tone(BUZZER, melody[i], duration);
    delay(500);
    noTone(BUZZER);
  }
}

void loop() {
}