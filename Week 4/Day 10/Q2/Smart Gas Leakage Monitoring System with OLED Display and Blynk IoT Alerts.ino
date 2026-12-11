#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
#define MQ2_PIN 34
int gasThreshold = 1800;
BlynkTimer timer;
bool gasAlertSent = false;
void sendSensor() {
    int gasValue = analogRead(MQ2_PIN);
    Serial.print("Gas Value: ");
    Serial.println(gasValue);
    Blynk.virtualWrite(V0, gasValue);
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(0,0);
    display.println("MQ2 Gas Monitor");
    display.setCursor(0,20);
    display.print("Gas Value:");
    display.println(gasValue);
    if(gasValue > gasThreshold) {
        display.setTextSize(2);
        display.setCursor(0,42);
        display.println("ALERT");
        if(!gasAlertSent) {
            Blynk.logEvent("gas_leak_level", "Warning! Gas Leakage Detected.");
            gasAlertSent = true;
        }
    }
    else {
        display.setTextSize(2);
        display.setCursor(10,42);
        display.println("SAFE");
        gasAlertSent = false;
    }
    display.display();
}
void setup() {
    Serial.begin(115200);
    pinMode(MQ2_PIN, INPUT);
    Wire.begin(21,22);
    if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
        Serial.println("OLED Failed");
        while(true);
    }
    display.clearDisplay();
    display.display();
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
    timer.setInterval(2000L, sendSensor);
}
void loop() {
    Blynk.run();
    timer.run();
}
