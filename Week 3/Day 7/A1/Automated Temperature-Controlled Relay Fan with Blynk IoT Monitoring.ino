#define BLYNK_TEMPLATE_ID "TMPL3dpwuqJM5"
#define BLYNK_TEMPLATE_NAME "smart gas leakage monitoring system"
#define BLYNK_AUTH_TOKEN "IclqC-KRO69K7_gjLkdYLLy40-nFt3b1"
#include<WiFi.h>
#include<BlynkSimpleEsp32.h>
#include<DHT.h>
char ssid[] = "CirkitWifi";
char pass[] = "";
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
