#define BLYNK_TEMPLATE_ID "TMPL3jYYmKdmD"
#define BLYNK_TEMPLATE_NAME "smart home automation"
#define BLYNK_AUTH_TOKEN "LE5EOR_mhn1O0JHRJxsnPd1xJEU4Nmh0"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "OnePlus Nord CE 2 Lite 5G";
char pass[] = "Password";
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
