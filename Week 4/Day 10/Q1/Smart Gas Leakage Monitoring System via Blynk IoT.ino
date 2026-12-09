#define BLYNK_TEMPLATE_ID "TMPL3dpwuqJM5"
#define BLYNK_TEMPLATE_NAME "smart gas leakage monitoring system"
#define BLYNK_AUTH_TOKEN "IclqC-KRO69K7_gjLkdYLLy40-nFt3b1"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "Airtel_Asd";
char pass[] = "Asd@1234";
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
