#include<WiFi.h>
#include<WebServer.h>
const char* ssid = "Airtel_Asd";
const char* password = "Asd@1234";
WebServer server(80);
void handleRoot() {
    String jsonData = "{\"device\":\"ESP32\",\"message\":\"Hello from ESP32\"}";
    server.send(200, "application/json", jsonData);
    Serial.println("JSON data served to a client!");
}
void setup() {
    Serial.begin(115200);
    WiFi.begin(ssid, password);
    Serial.print("Connecting to WiFi");
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.println();
    Serial.println("WiFi Connected!");
    Serial.print("ESP32 IP Address: ");
    Serial.println(WiFi.localIP());
    server.on("/", handleRoot);
    server.begin();
    Serial.println("HTTP Server started. Waiting for connections..."); }
void loop() {
    server.handleClient();
}
