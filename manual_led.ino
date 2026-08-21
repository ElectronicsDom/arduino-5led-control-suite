// Manual LED control via Serial Monitor
int ledPins[] = {2, 3, 4, 5, 6}; // LED pins
int numLeds = 5;

void setup() {
  Serial.begin(9600); // Start Serial Monitor
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
  Serial.println("Type commands like ON1, OFF3 to control LEDs");
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n'); // Read input
    cmd.trim(); // Remove spaces/newline

    if (cmd.startsWith("ON")) {
      int ledNum = cmd.substring(2).toInt(); // Get LED number
      if (ledNum >= 1 && ledNum <= numLeds) {
        digitalWrite(ledPins[ledNum - 1], HIGH);
        Serial.print("LED ");
        Serial.print(ledNum);
        Serial.println(" ON");
      }
    } 
    else if (cmd.startsWith("OFF")) {
      int ledNum = cmd.substring(3).toInt();
      if (ledNum >= 1 && ledNum <= numLeds) {
        digitalWrite(ledPins[ledNum - 1], LOW);
        Serial.print("LED ");
        Serial.print(ledNum);
        Serial.println(" OFF");
      }
    } 
    else {
      Serial.println("Invalid command. Use ON1, OFF2, etc.");
    }
  }
}
