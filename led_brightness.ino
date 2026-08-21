// Manual brightness control for 5 LEDs via Serial Monitor
int ledPins[] = {3, 5, 6, 9, 10}; // PWM pins
int numLeds = 5;

void setup() {
  Serial.begin(9600); // Start Serial Monitor
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  Serial.println("Type commands like SET1 128 to set LED brightness");
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n'); // Read input
    cmd.trim();

    if (cmd.startsWith("SET")) {
      int ledNum = cmd.substring(3,4).toInt(); // LED number
      int brightness = cmd.substring(5).toInt(); // Brightness value

      if (ledNum >= 1 && ledNum <= numLeds && brightness >= 0 && brightness <= 255) {
        analogWrite(ledPins[ledNum - 1], brightness);
        Serial.print("LED ");
        Serial.print(ledNum);
        Serial.print(" brightness set to ");
        Serial.println(brightness);
      } else {
        Serial.println("Invalid input. Use SETn value (0–255)");
      }
    } else {
      Serial.println("Invalid command. Example: SET3 200");
    }
  }
}
