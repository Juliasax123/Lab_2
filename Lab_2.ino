int ledPin1 = 29;
int ledPin2 = 30;
int ledPin3 = 31;
int ledPin4 = 32;

int buttonPin1 = 33;
bool buttonState1;
int buttonPin2 = 34;
bool buttonState2;
int buttonPin3 = 35;
bool buttonState3;

int potPin = A10;
int potValue;

int switchPin = 38;
bool switchState;

long randNumber;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(ledPin3, OUTPUT);
  pinMode(ledPin4, OUTPUT);

  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(buttonPin3, INPUT);
  pinMode(switchPin, INPUT);
}

void blinkLed(int ledPin, int blinkLength) {
  digitalWrite(ledPin, HIGH);  
  delay(blinkLength);          
  digitalWrite(ledPin, LOW);   
  delay(blinkLength);         
}

void loop() {
  // put your main code here, to run repeatedly:

  buttonState1 = digitalRead(buttonPin1);
  buttonState2 = digitalRead(buttonPin2);
  buttonState3 = digitalRead(buttonPin3);

  switchState = digitalRead(switchPin);

  potValue = analogRead(potPin);

  if(buttonState1 == HIGH){
    potValue = analogRead(potPin);
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
    digitalWrite(ledPin3, HIGH);
    digitalWrite(ledPin4, HIGH);

    delay(potValue);

    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    digitalWrite(ledPin3, LOW);
    digitalWrite(ledPin4, LOW);

    delay(potValue);
  }
  
  else{
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    digitalWrite(ledPin3, LOW);
    digitalWrite(ledPin4, LOW);
  }

  if(buttonState2 == HIGH){
      if(switchState == HIGH){
        potValue = analogRead(potPin);
        blinkLed(ledPin1, potValue);
        blinkLed(ledPin2, potValue);
        blinkLed(ledPin3, potValue);
        blinkLed(ledPin4, potValue);
      }
      else if(switchState == LOW){
        potValue = analogRead(potPin);
        blinkLed(ledPin4, potValue);
        blinkLed(ledPin3, potValue);
        blinkLed(ledPin2, potValue);
        blinkLed(ledPin1, potValue);
      }
  }
  else{
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    digitalWrite(ledPin3, LOW);
    digitalWrite(ledPin4, LOW);
  }

  if(buttonState3 == HIGH){
    potValue = analogRead(potPin);
    randNumber = random(29,33);
    blinkLed(randNumber, potValue);
  }

  else{
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    digitalWrite(ledPin3, LOW);
    digitalWrite(ledPin4, LOW);
  }
}