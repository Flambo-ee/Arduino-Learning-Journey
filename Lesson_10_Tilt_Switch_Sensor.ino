int tiltPin=A5;
int LedPin=4;
void setup() {
pinMode(tiltPin,INPUT);
pinMode(LedPin,OUTPUT);
Serial.begin(9600);
}

void loop() {
int tiltVal=digitalRead(tiltPin);
Serial.println(tiltVal);
if(tiltVal==1){
  digitalWrite(LedPin,HIGH);
}
if(tiltVal==0){
  digitalWrite(LedPin,LOW);
}
}
