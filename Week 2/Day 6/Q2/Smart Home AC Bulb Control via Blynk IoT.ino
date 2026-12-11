#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";
#define AC_BULB_PIN 2
BLYNK_WRITE(V0) {
    int value = param.asInt();
    if(value == 1) {
        digitalWrite(AC_BULB_PIN, HIGH);
    }
    else {
        digitalWrite(AC_BULB_PIN, LOW);
    }
}
void setup() {
    Serial.begin(115200);
    pinMode(AC_BULB_PIN, OUTPUT);
    digitalWrite(AC_BULB_PIN, LOW);
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}
void loop() {
    Blynk.run();
}
