// Pin Definitions
#define SMOKE_SENSOR 34     // MQ2 Analog Output
#define FLAME_SENSOR 27     // Flame Digital Output
#define BUZZER 26
#define LED 2

int smokeValue = 0;
int smokeThreshold = 400;   // Adjust based on calibration

void setup() {
  Serial.begin(115200);

  pinMode(FLAME_SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED, OUTPUT);

  digitalWrite(BUZZER, LOW);
  digitalWrite(LED, LOW);

  Serial.println("Smoke and Fire Detection System Started...");
}

void loop() {

  // Read sensors
  smokeValue = analogRead(SMOKE_SENSOR);
  int flameState = digitalRead(FLAME_SENSOR);

  Serial.print("Smoke Value: ");
  Serial.println(smokeValue);

  Serial.print("Flame Sensor: ");
  Serial.println(flameState);

  // Fire detection condition
  if (smokeValue > smokeThreshold || flameState == LOW) {

    Serial.println("🔥 FIRE OR SMOKE DETECTED!");

    digitalWrite(BUZZER, HIGH);
    digitalWrite(LED, HIGH);

  }
  else {

    digitalWrite(BUZZER, LOW);
    digitalWrite(LED, LOW);
  }

  delay(1000);
}