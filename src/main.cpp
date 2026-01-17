#include <Arduino.h>

// Define pins
const int buttonPin = 7;  // GPIO 7 for button
const int ledPin = 5;     // GPIO 5 for LED

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
}

void loop() {
  // Read the state of the button
  int buttonState = digitalRead(buttonPin);
  
  // If button is pressed (LOW due to pull-up), turn on LED
  if (buttonState == LOW) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }
}