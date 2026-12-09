#define BLYNK_TEMPLATE_ID "TMPL3dpwuqJM5"
#define BLYNK_TEMPLATE_NAME "smart gas leakage monitoring system"
#define BLYNK_AUTH_TOKEN "IclqC-KRO69K7_gjLkdYLLy40-nFt3b1"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
char ssid[] = "Airtel_Asd";
char pass[] = "Asd@1234";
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
