#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";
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
