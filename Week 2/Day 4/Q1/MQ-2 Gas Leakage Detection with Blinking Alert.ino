#define mq2 A0
#define led 7
int safe=400;
void setup() {
    pinMode(mq2, INPUT);
    pinMode(led, OUTPUT);
    Serial.begin(9600);
}
void loop() {
    int gas_density=analogRead(A0);
    Serial.println(gas_density);
    if(gas_density>=safe) {
        digitalWrite(led, HIGH);
        delay(2000);
        digitalWrite(led, LOW);
        delay(2000);
    }
  	else {
        digitalWrite(led, LOW);
    }
    delay(1000);
}
