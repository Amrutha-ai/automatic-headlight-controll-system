#define LDR_PIN A1

#define TRIG_PIN 9
#define ECHO_PIN 10

#define LED_PIN 3

int darkThreshold = 500;
int distanceThreshold = 15;   // cm

void setup() {
  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {

  // ----- Read LDR -----
  int ldrValue = analogRead(LDR_PIN);

  // ----- Read Ultrasonic -----
  long duration;
  float distance;

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH);
  distance = duration * 0.0343 / 2;

  // ----- Debug Print -----
  Serial.print("LDR: ");
  Serial.print(ldrValue);
  Serial.print(" | Distance: ");
  Serial.println(distance);

  int brightness = 255;   // Default FULL brightness

  // ✅ SAME LOGIC AS BEFORE
  if (ldrValue < darkThreshold) {
      if (distance < distanceThreshold) {
          brightness = 10;   // Dim only if BOTH conditions true
      }
  }

  analogWrite(LED_PIN, brightness);

  delay(100);
}
