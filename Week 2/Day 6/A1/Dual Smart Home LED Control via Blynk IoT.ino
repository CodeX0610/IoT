#define BLYNK_TEMPLATE_ID "TMPL3jYYmKdmD"
#define BLYNK_TEMPLATE_NAME "smart home automation"
#define BLYNK_AUTH_TOKEN "LE5EOR_mhn1O0JHRJxsnPd1xJEU4Nmh0"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "OnePlus Nord CE 2 Lite 5G";
char pass[] = "Password";
#define LED_PIN_1 2
#define LED_PIN_2 4
BLYNK_WRITE(V0) {
    int value = param.asInt();
    if(value == 1) {
        digitalWrite(LED_PIN_1, HIGH);
    }
    else {
        digitalWrite(LED_PIN_2, LOW);
    }
}
BLYNK_WRITE(V1) {
    int value = param.asInt();
    if(value == 1) {
        digitalWrite(LED_PIN_1, HIGH);
    }
    else {
        digitalWrite(LED_PIN_2, LOW);
    }
}
void setup() {
    Serial.begin(115200);
    pinMode(LED_PIN_1, OUTPUT);
    digitalWrite(LED_PIN_2, LOW);
    pinMode(LED_PIN_2, OUTPUT);
    digitalWrite(LED_PIN_2, LOW);
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}
void loop() {
    Blynk.run();
}
