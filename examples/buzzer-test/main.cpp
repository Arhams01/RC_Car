#include <Arduino.h>

const int buzzerPin = 25;

void setup() {
    pinMode(buzzerPin, OUTPUT);
}

void loop() {
    tone(buzzerPin, 1000);
    delay(500);
    noTone(buzzerPin);
    delay(500);
}