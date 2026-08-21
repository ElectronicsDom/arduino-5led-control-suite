# Arduino 5-LED Control Suite

Three sketches for driving 5 LEDs (via 1kΩ resistors) on an Arduino Uno — sequential blink, PWM brightness control, and manual Serial-command control.

## Circuit

- 5x LED + 1kΩ series resistor
- LED pins: `2, 3, 4, 5, 6` (digital I/O) or `3, 5, 6, 9, 10` (PWM, for brightness control)
- Wiring diagrams: `manual_led.png` (for `manual_led.ino`), `brightness_led.png` (for `led_brightness.ino`)

<img width="3000" height="2769" alt="brightness_led" src="https://github.com/user-attachments/assets/4da1a154-ab99-49fc-b19d-ae737d58b1ea" /><br>
*brightness_led.png*

<img width="3000" height="2775" alt="manual_led" src="https://github.com/user-attachments/assets/63a122ed-044e-49d5-9032-5f54cc769374" /><br>
*manual_led.png*

| LED # | Digital Pin | PWM Pin |
|-------|-------------|---------|
| 1     | 2           | 3       |
| 2     | 3           | 5       |
| 3     | 4           | 6       |
| 4     | 5           | 9       |
| 5     | 6           | 10      |

## Sketches

### `led_blink.ino`
Blinks LEDs 1–5 sequentially (one at a time, 0.5s ON) on pins 2–6.

### `led_brightness.ino`
Controls LED brightness via `analogWrite` on PWM pins 3, 5, 6, 9, 10.
Send commands over Serial Monitor (9600 baud):
```
SET1 128   -> sets LED 1 brightness to 128 (0–255)
SET3 255   -> sets LED 3 to full brightness
```

### `manual_led.ino`
Turns individual LEDs fully ON/OFF via Serial Monitor (9600 baud) on pins 2–6:
```
ON1   -> turns LED 1 ON
OFF3  -> turns LED 3 OFF
```

## Usage

1. Wire the circuit per the diagram above.
2. Open the desired `.ino` file in the Arduino IDE.
3. Select **Arduino Uno** as the board and the correct COM port.
4. Upload the sketch.
5. For `led_brightness.ino` and `manual_led.ino`, open the Serial Monitor (9600 baud) and type commands as shown.

## Requirements

- Arduino Uno (or compatible)
- Arduino IDE
- 5x LEDs
- 5x 1kΩ resistors
- Breadboard + jumper wires
