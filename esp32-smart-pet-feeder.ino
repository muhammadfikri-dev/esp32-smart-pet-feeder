#include <ESP32Servo.h>

#define PIN_SERVO 19
Servo feederServo;

void dispensePortion(int seconds) {
  feederServo.attach(PIN_SERVO);
  feederServo.write(180); // Rotate auger
  delay(seconds * 1000);
  feederServo.write(90);  // Stop
  feederServo.detach();
  Serial.println("Portion dispensed successfully!");
}

void setup() {
  Serial.begin(115200);
  Serial.println("ESP32 Smart Pet Feeder Ready.");
}

void loop() {
  // Automated feeder schedule
  dispensePortion(3);
  delay(43200000); // Every 12 hours
}