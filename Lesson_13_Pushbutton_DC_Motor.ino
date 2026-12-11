int button1=3;
int button2=2;
int Mspeed=0;
int direc1=7;
int direc2=4;
int speedPin=9;

void setup() {
  Serial.begin(9600);
  pinMode(button1,INPUT);
  pinMode(button2,INPUT);
  pinMode(speedPin,OUTPUT);
  pinMode(direc1,OUTPUT);
  pinMode(direc2,OUTPUT);
  digitalWrite(button1,HIGH);
  digitalWrite(button2,HIGH);
}

void loop() {
  int button1Val= digitalRead(button1);
  int button2Val= digitalRead(button2);
  Serial.println(Mspeed);

  if (button1Val==0) {
    Mspeed = Mspeed-10;
    delay(100);
  }
  if (button2Val==0) {
    Mspeed = Mspeed+10;
    delay(100);
  }
  if (Mspeed>255) {
    Mspeed=255;
  }
  if (Mspeed<-255) {
    Mspeed=-255;
  }  
  if (Mspeed>0) {
    analogWrite(speedPin,Mspeed);
    digitalWrite(direc1,HIGH);
    digitalWrite(direc2,LOW);
  }
  if (Mspeed < 0) {
    analogWrite(speedPin,-Mspeed);
    digitalWrite(direc1,LOW);
    digitalWrite(direc2,HIGH);
  }
  if (Mspeed==0) {
    analogWrite(speedPin,0);
    digitalWrite(direc1,LOW);
    digitalWrite(direc2,LOW);
  }
}
