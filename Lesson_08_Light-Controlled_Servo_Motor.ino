#include  <Servo.h>
int servoPin=10;
int servoPos=0;
int readPin=A5;
Servo myserv;
void setup() {
Serial.begin(9600);
myserv.attach(servoPin);

}

void loop() {
  int vo =analogRead(readPin);
  int phase=180./250.*vo;
myserv.write(phase);
Serial.println(vo);
}
