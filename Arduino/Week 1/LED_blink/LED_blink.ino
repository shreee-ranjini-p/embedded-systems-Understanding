  void setup() {
  // put your setup code here, to run once:
  pinMode(8,OUTPUT); //RED
  pinMode(7,OUTPUT); //GREEN
  pinMode(12,OUTPUT); //BLUE
  // we can use from 2-13
}

void sos() {
    digitalWrite(8,HIGH);
  delay(2000);
  digitalWrite(8,LOW);
  delay(50);
}

void pattern1(){
  digitalWrite(8,HIGH);
  delay(100);
  digitalWrite(8,LOW);
  delay(50);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(8,HIGH);
  delay(2000);
  digitalWrite(8,LOW);
  delay(50);
  digitalWrite(7,HIGH);
  delay(5000);
  digitalWrite(7,LOW);
  delay(500);
  digitalWrite(12,HIGH);
  delay(10000);
  digitalWrite(12,LOW);
  delay(1000);
}
