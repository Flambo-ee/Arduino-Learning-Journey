int speedPin=9;
int direc1=7;
int direc2=4;
int VRyPin=A5;

int VRyVal;
int up;
int down;
void setup() {
Serial.begin(9600);
pinMode(VRyPin,INPUT);
pinMode(direc1,OUTPUT);
pinMode(direc2,OUTPUT);


}

void loop() {
VRyVal=analogRead(VRyPin);
up=(255./512.)*VRyVal-255.;
down=-255./512.*VRyVal+255.;
Serial.println(up);
if(VRyVal>512){
  digitalWrite(direc1,HIGH);
  digitalWrite(direc2,LOW);
analogWrite(speedPin,up);
}
if(VRyVal<=512){
  digitalWrite(direc2,HIGH);
  digitalWrite(direc1,LOW);
analogWrite(speedPin,down);
}

}
