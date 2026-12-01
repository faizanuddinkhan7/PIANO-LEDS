# Arduino 5-Key Mini Piano 🎹

A 5-note synthesizer built on an Arduino Uno and simulated in Wokwi. Pressing any of the five push buttons lights up its matching LED and plays a musical note (C4–G4) through a piezo buzzer.

![Circuit Diagram](images/circuit.png)

## Components Used (Bill of Materials)

* **1x** Arduino Uno
* **1x** Full-Size Breadboard
* **5x** LEDs (Red, Green, Blue, Yellow, Orange)
* **5x** 6mm Tactile Push Buttons (Red, Green, Blue, Yellow, Grey)
* **1x** Piezo Buzzer
* **5x** 220 Ω Resistors (Current-limiting for LEDs)
* **5x** 1 kΩ Resistors (In-line with push buttons)

## Hardware Pinout & Notes

| Key / Color | Musical Note | Frequency | Button Pin | LED Pin |
| :--- | :--- | :--- | :--- | :--- |
| **Red** | C4 | 262 Hz | `D6` | `D13` |
| **Green** | D4 | 294 Hz | `D2` | `D12` |
| **Blue** | E4 | 330 Hz | `D3` | `D11` |
| **Yellow** | F4 | 349 Hz | `D4` | `D10` |
| **Grey / Orange** | G4 | 392 Hz | `D5` | `D9` |
| **Piezo Buzzer** | — | — | — | `D7` |

## How to Build & Run

This project is structured for **PlatformIO Core**.

1. **Clone the repository:**
   ```bash
   git clone https://github.com/faizanuddinkhan7/PIANO-LEDS.git
   cd PIANO-LEDS
   ```

2. **Compile the firmware:**
   ```bash
   pio run
   ```

3. **Upload to an Arduino Uno:**
   ```bash
   pio run --target upload
   ```
