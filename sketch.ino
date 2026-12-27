// Automatic Street Light System
const int ldrPin = A0;
const int ledPin = 8;
const int threshold = 512;
void setup() {
  pinMode(ldrPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}
void loop() {
  int sensorValue = analogRead(ldrPin);
  Serial.print("LDR Value: ");
  Serial.println(sensorValue);
  if (sensorValue > threshold)
   {
    digitalWrite(ledPin, HIGH);
    Serial.println("Dark - LED ON");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("Bright - LED OFF");
  }
  delay(500);
}
