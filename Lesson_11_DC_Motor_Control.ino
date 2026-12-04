int speedPin=9;
int direc1=7;
int direc2=4;



void setup() {
pinMode(speedPin,OUTPUT);
pinMode(direc1,OUTPUT);
pinMode(direc2,OUTPUT);

}

void loop() {
digitalWrite(direc1,HIGH);
digitalWrite(direc2,LOW);
analogWrite(speedPin,255);

}
