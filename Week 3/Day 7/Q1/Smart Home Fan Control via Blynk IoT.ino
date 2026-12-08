#define BLYNK_TEMPLATE_ID "TMPL3jYYmKdmD"
#define BLYNK_TEMPLATE_NAME "smart home automation"
#define BLYNK_AUTH_TOKEN "LE5EOR_mhn1O0JHRJxsnPd1xJEU4Nmh0"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
char ssid[] = "Airtel_Ardent";
char pass[] = "Ardent@M-132";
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
