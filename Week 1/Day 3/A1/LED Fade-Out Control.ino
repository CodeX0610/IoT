const int ledpin=5;
void setup() {
    pinMode(ledpin, OUTPUT);
}
void loop() {
    for (int brightness=255; brightness>=0; brightness--) {
        analogWrite(ledpin, brightness);
        delay(50);
    }
}
