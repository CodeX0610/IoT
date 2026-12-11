#include<WiFi.h>
#include<HTTPClient.h>
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";
String apikey = "YOUR_THINGSPEAK_API_KEY";
#define TRIG 5
#define ECHO 18
void setup() {
    Serial.begin(115200);
    pinMode(TRIG, OUTPUT);
    pinMode(ECHO, INPUT);
    Serial.println("Connecting to WiFi...");
    WiFi.begin(ssid, password);
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println();
    Serial.println("WiFi Connected");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
}
void loop() {
    digitalWrite(TRIG, LOW);
    delayMicroseconds(2);
    digitalWrite(TRIG, HIGH);
    delayMicroseconds(10);
    digitalWrite(TRIG, LOW);
    long duration = pulseIn(ECHO, HIGH);
    float distance = duration * 0.0343 / 2;
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
    if(WiFi.status() == WL_CONNECTED) {
        HTTPClient http;
        String url = "http://api.thingspeak.com/update?api_key=" + apikey + "&field1=" + String(distance);
        Serial.println("Uploading...");
        Serial.println(url);
        http.begin(url);
        int httpCode = http.GET();
        if (httpCode > 0) {
            Serial.print("HTTP Response Code: ");
            Serial.println(httpCode);
        }
        else {
            Serial.print("Upload Failed. Error: ");
            Serial.println(http.errorToString(httpCode));
        }
        http.end();
    }
    else {
        Serial.println("WiFi Disconnected");
    }
    Serial.println("...............");
    delay(20000);
}
