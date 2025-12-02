#include <Arduino.h>

void setup() {
  pinMode (D3, OUTPUT);
  pinMode (D4, OUTPUT);
}

void loop() {
  digitalWrite(D3, HIGH);
  digitalWrite(D4, LOW);
  delay(1000);
  digitalWrite(D3, LOW);
  digitalWrite(D4, HIGH);
  delay(1000);
}