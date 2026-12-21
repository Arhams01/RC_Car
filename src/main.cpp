
#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    delay(1000);
    Serial.println("ESP32 successfully connected!");
}

void loop() {
    Serial.println("Hello from my ESP32!");
    delay(1000);
}
