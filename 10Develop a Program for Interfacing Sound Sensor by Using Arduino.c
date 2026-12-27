#define SOUND_SENSOR 2
#define LED 8

void setup() {
  pinMode(SOUND_SENSOR, INPUT);
  pinMode(LED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int soundValue = digitalRead(SOUND_SENSOR);

  if (soundValue == LOW) {

    digitalWrite(LED, HIGH);

    Serial.println("Sound Detected!");

  } else {

    digitalWrite(LED, LOW);

    Serial.println("No Sound Detected!");

  }

  delay(200);
}