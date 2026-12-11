void setup() {
    pinMode(3, OUTPUT);
    pinMode(2, INPUT);
    Serial.begin(9600);
}
void loop() {
    int pir_status=digitalRead(2);
    Serial.println(pir_status);
    if (pir_status==HIGH) {
        digitalWrite(3, HIGH);
    }
    else {
        digitalWrite(3, LOW);
    }
    delay(2000);
}
