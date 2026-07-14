void setup() {
  Serial.begin(9600);
  // put your setup code here, to run once:
  pinMode(8,HIGH);
}

void blink(){
  int led_ontime=500;
  int led_offtime=50;
  digitalWrite(8,HIGH);
  delay(led_ontime);
  digitalWrite(8,LOW);
  delay(led_offtime);

}

void blink_n(int n){
 for(int i=1;i<=n;i++){
  blink();
 }
}
void loop() {
  // put your main code here, to run repeatedly:
  for(int i=1;i<=5;i++){
    // i=1
    for(int j=1;j<=i;j++){
      blink();
      Serial.print("i=");
      Serial.println(i);
      Serial.print("j=");
      Serial.println(j);

    }
  
    delay(1500);
  } 
}

