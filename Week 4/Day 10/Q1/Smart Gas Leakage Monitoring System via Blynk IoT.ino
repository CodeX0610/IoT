#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";
#define MQ2_PIN 34
BlynkTimer timer;
void sendSensor() {
    int gasValue = analogRead(MQ2_PIN);
    Serial.print("Gas Value: ");
    Serial.println(gasValue);
    Blynk.virtualWrite(V0, gasValue);
    if(gasValue > 45) {
        Blynk.logEvent("gas_leak_level", "Gas Leakage Detected!");
    }
}
void setup() {
    Serial.begin(115200);
    pinMode(MQ2_PIN, INPUT);
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
    timer.setInterval(1000L, sendSensor);
}
void loop() {
    Blynk.run();
    timer.run();
}
