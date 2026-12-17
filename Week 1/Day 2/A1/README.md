# Dual-State Digital Input-Controlled Multi-Pin Output with Serial Monitor

## Overview
Reads a digital input signal (such as a PIR motion sensor) on pin `2`, logs the binary state to the Serial Monitor, and drives two mutually exclusive indicator outputs on pins `3` and `4`.

## Hardware Requirements
- Arduino UNO R3 (or compatible board)
- 1x PIR Motion Sensor (or digital push button/switch)
- 2x LEDs + 2x 220 Ω resistors
- Breadboard and jumper wires

## Circuit Diagram
```text
  Arduino UNO R3                  PIR Sensor
 +--------------+               +------------+
 |           5V |-------------->| VCC        |
 |           D2 |<--------------| OUT        |
 |          GND |---+---------->| GND        |
 |              |   |           +------------+
 |           D3 |---+-[ 220 Ω ]---|>|---+ (Alert LED - Blinking)
 |           D4 |-----[ 220 Ω ]---|>|---+ (Idle LED - Steady)
 +--------------+                       |
                    +-------------------+ (Common GND)
```

## Pin Configuration
| Component | Arduino Pin | Mode | Behavior |
| :--- | :--- | :--- | :--- |
| Digital Sensor (PIR) | `D2` | `INPUT` | Reads `HIGH` (active) or `LOW` (idle) |
| Alert Indicator (LED 1) | `D3` | `OUTPUT` | Blinks at 500 ms intervals when `D2 == HIGH` |
| Idle Indicator (LED 2) | `D4` | `OUTPUT` | Steady `HIGH` when `D2 == LOW`; `LOW` when active |

## How It Works
1. Initializes Serial communication at `9600` baud and configures `D2` as `INPUT` and `D3`, `D4` as `OUTPUT`.
2. When `D2` reads `HIGH`, `D4` turns `LOW` and `D3` blinks (500 ms ON, 500 ms OFF).
3. When `D2` reads `LOW`, `D3` stays `LOW` and `D4` turns `HIGH`.

## Libraries Required
- None (uses built-in Arduino core functions)
