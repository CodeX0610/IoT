# Analog Input-Controlled Dual Digital Output with Serial Monitor

## Overview
Reads ambient light levels from an LDR voltage divider on analog pin `A0`, logs light status (`Day Time` / `Night Time`) over Serial, and toggles an LED and buzzer based on a threshold of `250`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x Light Dependent Resistor (LDR) + 10 kΩ pull-down resistor
- 1x LED + 220 Ω resistor
- 1x Active Buzzer
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3
 +--------------+
 |           5V |----[ LDR ]----+
 |              |               |
 |           A0 |<--------------+----[ 10 kΩ ]----+
 |              |                                 |
 |           D5 |----[ 220 Ω ]----|>|-------------+  (LED)
 |              |                                 |
 |           D3 |----( + Active Buzzer - )--------+
 |              |                                 |
 |          GND |---------------------------------+
 +--------------+
```

## Pin Configuration
| Component | Arduino Pin | Mode | Behavior |
| :--- | :--- | :--- | :--- |
| LDR Analog Out | `A0` | `INPUT` | 10-bit ADC reading (`0`–`1023`) |
| LED | `D5` | `OUTPUT` | `HIGH` when `ldr_status > 250` ("Night Time") |
| Buzzer | `D3` | `OUTPUT` | `HIGH` when `ldr_status <= 250` ("Day Time") |

## How It Works
1. Samples `analogRead(A0)` every 2000 ms at `9600` baud.
2. If the ADC value exceeds `250`, logs `"Night Time :"`, turns the LED ON, and turns the buzzer OFF.
3. Otherwise, logs `"Day Time :"`, turns the LED OFF, and turns the buzzer ON.

## Libraries Required
- None (uses built-in Arduino core functions)
