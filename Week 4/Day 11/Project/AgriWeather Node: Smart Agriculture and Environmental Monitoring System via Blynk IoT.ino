#define BLYNK_TEMPLATE_ID "YOUR_BLYNK_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_BLYNK_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>
char ssid[] = "YOUR_WIFI_SSID";
char pass[] = "YOUR_WIFI_SSID";
#define DHTPIN 4
#define DHTTYPE DHT11
#define SOIL_PIN 34
#define RAIN_PIN 35
#define GAS_PIN 32
DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;
const int SOIL_DRY_THRESHOLD = 3000;
const int SOIL_WET_THRESHOLD = 1500;
const int RAIN_DETECTED_THRESHOLD = 2500;
const int GAS_DANGER_THRESHOLD = 2000;
const float TEMP_HIGH_THRESHOLD = 35.0;
const float TEMP_LOW_THRESHOLD = 15.0;
void sendSensorData() {
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();
    int soilMoisture = analogRead(SOIL_PIN);
    int rainLevel = analogRead(RAIN_PIN);
    int gasLevel = analogRead(GAS_PIN);
    if (isnan(humidity) || isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        return;
    }
    Blynk.virtualWrite(V0, temperature);
    Blynk.virtualWrite(V1, humidity);
    Blynk.virtualWrite(V2, soilMoisture);
    Blynk.virtualWrite(V3, rainLevel);
    Blynk.virtualWrite(V4, gasLevel);
    String alertMsg = "Status: All Normal";
    if (temperature > TEMP_HIGH_THRESHOLD) {
        alertMsg = "ALERT: High Temperature!";
        Blynk.logEvent("high_temp", "Temperature has exceeded the safe limit!");
    }
    else if (temperature < TEMP_LOW_THRESHOLD) {
        alertMsg = "ALERT: Low Temperature!";
        Blynk.logEvent("low_temp", "Temperature has dropped below the safe limit!");
    }
    if (soilMoisture > SOIL_DRY_THRESHOLD) {
        alertMsg = "ALERT: Soil is Dry! Needs watering.";
        Blynk.logEvent("dry_soil", "Soil is dangerously dry.");
    }
    else if (soilMoisture < SOIL_WET_THRESHOLD) {
        alertMsg = "Status: Soil is Wet";
    }
    if (rainLevel < RAIN_DETECTED_THRESHOLD) {
        alertMsg = "ALERT: Rain Detected!";
        Blynk.logEvent("rain_alert", "It has started raining.");
    }
    if (gasLevel > GAS_DANGER_THRESHOLD) {
        alertMsg = "DANGER: Gas/Smoke Detected!";
        Blynk.logEvent("gas_alert", "High levels of gas or smoke detected!");
    }
    Blynk.virtualWrite(V5, alertMsg);
    Serial.print("Temp: "); Serial.print(temperature);
    Serial.print("°C, Hum: "); Serial.print(humidity);
    Serial.print("%, Soil: "); Serial.print(soilMoisture);
    Serial.print(", Rain: "); Serial.print(rainLevel);
    Serial.print(", Gas: "); Serial.println(gasLevel);
}
void setup() {
    Serial.begin(115200);
    dht.begin();
    Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
    timer.setInterval(5000L, sendSensorData);
}
void loop() {
    Blynk.run();
    timer.run();
}
