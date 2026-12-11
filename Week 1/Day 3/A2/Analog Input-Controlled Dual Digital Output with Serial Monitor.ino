const int ldr = A0;
const int led = 5;
const int buzz = 3;
void setup() {
    pinMode(led, OUTPUT);
    pinMode(ldr, INPUT);
    pinMode(buzz, OUTPUT);
    Serial.begin(9600);
}
void loop() {
    int ldr_status = analogRead(A0);
    Serial.println(ldr_status);
    if (ldr_status > 250) {
        Serial.println("Night Time :");
        digitalWrite(led, HIGH);
        digitalWrite(buzz, LOW);
    }
    else {
        Serial.println("Day Time :");
        digitalWrite(led, LOW);
        digitalWrite(buzz, HIGH); }
    delay(2000);
}
