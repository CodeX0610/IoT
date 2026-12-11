#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "yOUR_WIFI_PASSWORD";
#define Fan_PIN 2
BLYNK_WRITE(V2) {
    int value=param.asInt();
    if(value==1) {
        digitalWrite(Fan_PIN, HIGH);
    }
    else {
        digitalWrite(Fan_PIN, LOW);
    }
}
void setup() {
    Serial.begin(115200);
    pinMode(Fan_PIN, OUTPUT);
    digitalWrite(Fan_PIN, LOW);
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}
void loop() {
    Blynk.run();
}
