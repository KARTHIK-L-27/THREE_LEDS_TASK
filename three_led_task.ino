int Red=DO;
int Blue=D1;
int Green=D2;

void setup(){
  pinMode(D0,OUTPUT);
  pinMode(D1,OUTPUT);
  pinMode(D2,OUTPUT);
}

void loop(){
  digitalWrite(D0,HIGH);
  digitalWrite(D1,LOW);
  digitalWrite(D2,LOW);
  delay(150);

  digitalWrite(D0,LOW);
  digitalWrite(D1,HIGH);
  digitalWrite(D2,LOW);
  delay(150);

  digitalWrite(D0,LOW);
  digitalWrite(D1,LOW);
  digitalWrite(D2,HIGH;
  delay(150);
}
