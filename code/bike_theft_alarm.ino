
const int SENSOR = 2;
const int BUZZER = 8;
const int LED = 13;

const int VIB_ACTIVE = HIGH;

void setup() {
  pinMode(SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  if (digitalRead(SENSOR) == VIB_ACTIVE) {
    for (int i = 0; i < 10; i++) {
      digitalWrite(BUZZER, HIGH);
      digitalWrite(LED, HIGH);
      delay(250);

      digitalWrite(BUZZER, LOW);
      digitalWrite(LED, LOW);
      delay(250);
    }
  }
}
