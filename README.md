# Smart Soil Irrigation System
FYP-2, BSIT, The Islamia University of Bahawalpur. Student: Amara Mukhtar

Arduino Uno reads a soil moisture sensor and controls a water pump through a relay.
Status: hardware under construction; not yet tested.

## Wiring
| From | To |
|---|---|
| Sensor VCC, GND, AO | 5V, GND, A0 |
| Relay VCC, GND, IN | 5V, GND, D7 |
| Pump battery (+) | Relay COM |
| Relay NO | Pump (+) |
| Pump (-) | Battery (-) |
| Red, green LED (220 ohm each, optional) | D8, D9 to GND |

## Run
1. Open `hardware_code.ino` in Arduino IDE.
2. Select Arduino Uno and the COM port, then Upload.
3. Open Serial Monitor at 9600 baud.

Pump starts below 30% moisture and stops at 60%. If your relay is active-HIGH, swap RELAY_ON and RELAY_OFF.

## Credits
Code and documentation drafted with AI assistance (Claude).
