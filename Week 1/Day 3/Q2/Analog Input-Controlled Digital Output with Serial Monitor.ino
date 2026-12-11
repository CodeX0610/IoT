const int ldr = A0;
const int led = 5;
void setup() {
    pinMode(led, OUTPUT);
    pinMode(ldr, INPUT);
    Serial.begin(9600);
}
void loop() {
    int ldr_status = analogRead(A0);
    Serial.println(ldr_status);
    if (ldr_status > 250) {
        Serial.println("Night Time :");
        digitalWrite(led, HIGH);
    }
    else {
        Serial.println("Day Time :");
        digitalWrite(led, LOW);
    }
    delay(2000);
}
