int inputPin=12;
int latch=11;
int clock=9;
byte myData=0b10101010;

void setup() {
Serial.begin(9600);
pinMode(12,OUTPUT);
pinMode(11,OUTPUT);
pinMode(9,OUTPUT);


}

void loop() {

digitalWrite(latch,LOW);
shiftOut(inputPin, clock, LSBFIRST, myData);
digitalWrite(latch,HIGH);
myData=255-myData;

delay(400);
Serial.println(myData,BIN);
}
