// Blink 5 LEDs on pins 2–6

int ledPins[] = {2, 3, 4, 5, 6}; // LED pins
int numLeds = 5;

void setup() {
  // Set all pins as OUTPUT
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Turn LEDs ON one by one
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(500); // wait 0.5 sec
    digitalWrite(ledPins[i], LOW);
  }
}
