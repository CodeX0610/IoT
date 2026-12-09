const int LDR = A0;
const int LED = 13;
const int Threshold = 400;
void setup() {
    pinMode(LED, OUTPUT);
    Serial.begin(9600);
    Serial.println("Smart Street Light System Initialized.");
}
void loop() {
    int LightLevel = analogRead(LDR);
    Serial.print("Current Light Level: ");
    Serial.println(LightLevel);
    if (LightLevel < Threshold) {
        digitalWrite(LED, HIGH);
    }
    else {
        digitalWrite(LED, LOW);
    }
    delay(500);
}
