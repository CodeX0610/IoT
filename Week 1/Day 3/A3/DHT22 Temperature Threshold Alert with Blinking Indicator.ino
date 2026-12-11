#include<DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);
void setup() {
    Serial.begin(9600);
    Serial.println("DHT Sensor Test");
    pinMode(3, OUTPUT);
    digitalWrite(3, LOW);
    dht.begin();
}
void loop() {
    float temperature = dht.readTemperature();
    if (isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
        return;
    }
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");
    if (temperature > 25) {
        digitalWrite(3, HIGH);
        delay(1000);
        digitalWrite(3, LOW);
        delay(1000);
    }
    else {
        digitalWrite(3, LOW);
        delay(2000);
    }
}
