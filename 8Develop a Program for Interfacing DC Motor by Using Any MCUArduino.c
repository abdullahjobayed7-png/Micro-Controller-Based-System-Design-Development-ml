#define ENA 9
#define IN1 7
#define IN2 8

void setup() {

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  // Clockwise Rotation
  Serial.println("Motor Rotating Clockwise");

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  analogWrite(ENA, 200);

  delay(3000);

  // Stop Motor
  Serial.println("Motor Stopped");

  analogWrite(ENA, 0);

  delay(2000);

  // Anticlockwise Rotation
  Serial.println("Motor Rotating Anticlockwise");

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  analogWrite(ENA, 200);

  delay(3000);

  // Stop Motor
  analogWrite(ENA, 0);

  delay(2000);
}