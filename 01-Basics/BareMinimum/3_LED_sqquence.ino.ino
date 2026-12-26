void setup() {
  // put your setup code here, to run once:
pinMode(8,OUTPUT);
pinMode(9,OUTPUT);
pinMode(10,OUTPUT); 
}

void loop() {
  for(int i = 0; i < 5; i++){
  // put your main code here, to run repeatedly:
digitalWrite(8,HIGH);
delay(900);
digitalWrite(8,LOW);
delay(100);
  }
for(int i=0; i <7 ; i++){
digitalWrite(9,HIGH);
delay(900);
digitalWrite(9,LOW);
delay(100);
}
for(int i=0; i < 9; i++){
digitalWrite(10,HIGH);
delay(900);
digitalWrite(10,LOW);
delay(100);
}
}
