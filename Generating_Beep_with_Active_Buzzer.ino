// Include the necessary library
#include <ESP8266WiFi.h>

// Define the pin the buzzer is connected to
const int buzzerPin = 2; // GPIO2

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH); // Turn the buzzer on
  delay(1000);                   // Wait for a second
  digitalWrite(buzzerPin, LOW);  // Turn the buzzer off
  delay(1000);                   // Wait for a second
}
