#define TEMP_SENSOR A0
#define LED 8

void setup() {
  Serial.begin(9600);

  pinMode(LED, OUTPUT);
}

void loop() {

  int sensorValue = analogRead(TEMP_SENSOR);

  float voltage = sensorValue * (5.0 / 1023.0);

  float temperature = voltage * 100.0;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  if (temperature > 30) {
    digitalWrite(LED, HIGH);
    Serial.println("High Temperature!");
  } else {
    digitalWrite(LED, LOW);
    Serial.println("Normal Temperature");
  }

  delay(1000);
}