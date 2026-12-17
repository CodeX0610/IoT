# ESP32 Wi-Fi HTTP Web Server with JSON Response

## Overview
Connects an ESP32 to a local Wi-Fi network and hosts an HTTP web server on port `80` that serves a JSON status payload at the root (`/`) endpoint.

## Hardware Requirements
- ESP32 Development Board (e.g., ESP32 DevKit V1)
- USB data cable

## Circuit Diagram
```text
  +--------------------+          Wi-Fi (802.11 b/g/n)          +------------------+
  |   ESP32 DevKit V1  | <====================================> |  Local Router /  |
  | (HTTP Server :80)  |          GET /  -->  JSON 200          |  HTTP Client     |
  +--------------------+                                        +------------------+
            |
       [USB Power]
```
*(No external GPIO wiring is required; uses the ESP32 onboard Wi-Fi transceiver).*

## Pin Configuration
- No external GPIO peripherals required (uses ESP32 built-in Wi-Fi radio).

## Setup & Configuration
Update the Wi-Fi credentials in the sketch before flashing:
```cpp
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";
```

## How It Works
1. Connects to Wi-Fi in `setup()` and prints the assigned local IP address to the Serial Monitor (`115200` baud).
2. Registers the `/` route on `WebServer server(80)`.
3. On an HTTP `GET /` request, responds with HTTP `200` (`application/json`) containing:
   ```json
   {"device":"ESP32","message":"Hello from ESP32"}
   ```

## Libraries Required
- `WiFi` (ESP32 Arduino Core)
- `WebServer` (ESP32 Arduino Core)
