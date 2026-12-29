int redLED=13;
int blueLED=12;
int greenLED=11;
int yellowLED=10;
int longW=1000;


void setup() {
  // put your setup code here, to run once:
pinMode(redLED,OUTPUT);
pinMode(greenLED,OUTPUT);
pinMode(blueLED,OUTPUT);
pinMode(yellowLED,OUTPUT);
}

void loop() {
digitalWrite(redLED,LOW);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,LOW);

delay(longW); 

digitalWrite(redLED,LOW);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,LOW);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,LOW);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,LOW);
digitalWrite(yellowLED,HIGH);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,LOW);

delay(longW);

digitalWrite(redLED,HIGH);
digitalWrite(blueLED,HIGH);
digitalWrite(greenLED,HIGH);
digitalWrite(yellowLED,HIGH);

delay(longW);

}
