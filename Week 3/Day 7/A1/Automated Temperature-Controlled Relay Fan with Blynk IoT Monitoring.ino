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
#define RELAY_PIN 5
DHT dht(DHTPIN, DHTTYPE);
void setup() {
    pinMode(RELAY_PIN, OUTPUT);
    digitalWrite(RELAY_PIN, LOW);
    Serial.begin(115200);
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
    dht.begin(); }
void loop() {
    Blynk.run();
    float t = dht.readTemperature();
    if (!isnan(t)) {
    Blynk.virtualWrite(V1, t);
    if (t >= 25) {
      digitalWrite(RELAY_PIN, HIGH); }
    else {
      digitalWrite(RELAY_PIN, LOW); } }
  delay(2000); }
