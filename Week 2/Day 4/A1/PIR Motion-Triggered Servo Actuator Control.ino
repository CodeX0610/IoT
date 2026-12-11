#include<Servo.h>
Servo servo1;
void setup() {
    pinMode(2, INPUT);
    servo1.attach(6);
    servo1.write(0);
    Serial.begin(9600);
}
void loop() {
    int pir_status=digitalRead(2);
    Serial.println(pir_status);
    if (pir_status==HIGH) {
        servo1.write(90);
    }
    else {
        servo1.write(180);
    }
    delay(2000);
}
