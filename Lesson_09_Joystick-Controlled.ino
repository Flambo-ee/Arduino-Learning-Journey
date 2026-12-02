#include <Servo.h>
int servoPin=A2;
int VRxPin=A4;
int VRxVal;
int redPin=13;
int yellowPin=12;
int greenPin=11;

Servo myserv;
void setup() {
Serial.begin(9600);
myserv.attach(servoPin);
pinMode(redPin,OUTPUT);
pinMode(yellowPin,OUTPUT);
pinMode(greenPin,OUTPUT);

}

void loop() {
int VRxVal=analogRead(VRxPin);
int xphase=180./1023.*VRxVal;
myserv.write(xphase);
Serial.println(xphase);
if (xphase >= 88 && xphase <= 120) {
  digitalWrite(greenPin,HIGH);
} digitalWrite(yellowPin,LOW);
  digitalWrite(redPin,LOW);
if (xphase >= 121 && xphase <= 150) {
  digitalWrite(yellowPin,HIGH);
  digitalWrite(greenPin,LOW);
  digitalWrite(redPin,LOW);

}
if (xphase >= 151 && xphase <= 180) {
  digitalWrite(redPin,HIGH);
  digitalWrite(greenPin,LOW);
  digitalWrite(yellowPin,LOW);

}
}

