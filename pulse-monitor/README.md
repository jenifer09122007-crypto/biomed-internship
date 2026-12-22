# Pulse / Heart-Rate Monitor

ESP32 + MAX30102 use panni live BPM measure pannom.
Wokwi simulation la Potentiometer ah heart signal maari use pannom.

## Wiring
- MAX30102 VIN -> ESP32 3.3V
- MAX30102 GND -> ESP32 GND
- MAX30102 SDA -> ESP32 D21
- MAX30102 SCL -> ESP32 D22
- Simulation: POT OUT -> ESP32 D34

## Filtering
- Peak detection + 300ms to 1500ms valid beat filter
- Moving average filter for stable BPM
- Baseline shift / noise filter

## Result
| Trial | My Monitor (BPM) | Phone App (BPM) | Difference |
| 1 | 72 | 74 | 2 |
| 2 | 75 | 73 | 2 |
| 3 | 92 | 95 | 3 |
