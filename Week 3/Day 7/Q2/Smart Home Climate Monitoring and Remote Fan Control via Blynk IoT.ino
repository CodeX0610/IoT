#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
#include<DHT.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_PASSWORD";
#define DHTPIN 4
#define DHTTYPE DHT11
#define Fan_PIN 2
DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;
void sendSensor() {
    float h = dht.readHumidity();
    float t = dht.readTemperature();
    if (isnan(h) || isnan(t)) {
        Serial.println("Failed to read DHT sensor");
        return;
    }
    Serial.print("Temperature: ");
    Serial.print(t);
    Serial.print(" °C  Humidity: ");
    Serial.print(h);
    Serial.println(" %");
    Blynk.virtualWrite(V3, t);
    Blynk.virtualWrite(V4, h); }
BLYNK_WRITE(V0) {
    int value = param.asInt();
    digitalWrite(Fan_PIN, value);
    if (value)
        Serial.println("Fan ON");
    else
        Serial.println("Fan OFF");
}
void setup() {
    Serial.begin(115200);
    pinMode(Fan_PIN, OUTPUT);
    digitalWrite(Fan_PIN, LOW);
    dht.begin();
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
    timer.setInterval(2000L, sendSensor);
}
void loop() {
    Blynk.run();
    timer.run();
}
