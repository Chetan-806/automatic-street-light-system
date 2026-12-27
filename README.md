# automatic-street-light-system
Arduino-based automatic street light system using an LDR sensor and LED, simulated in Wokwi.
# Automatic Street Light System

## Objective
To design an automatic lighting system
using an LDR sensor and an Arduino Uno.

## Components
- Arduino Uno
- LDR sensor module
- Red LED
- 220 ohm resistor

## Working
The LDR sensor detects the surrounding
light intensity.

When the environment becomes dark,
the Arduino switches the LED ON.

When the environment becomes bright,
the Arduino switches the LED OFF.

The sensor is sampled every 500 ms.

## Connections
| Component | Arduino |
|-----------|---------|
| LDR VCC   | 5V      |
| LDR GND   | GND     |
| LDR AO    | A0      |
| LED       | D8 via resistor |

## Simulator
Wokwi project: https://wokwi.com/projects/484562721345705985

## Author
Chetan Suresh Karkera
