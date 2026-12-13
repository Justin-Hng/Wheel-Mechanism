const int bPin = 12;
const int fPin = 8;
const int sControl = 11;
const int delayTime = 2000;
const int jStick = A0;

void setup() {
pinMode(jStick, INPUT);
pinMode(fPin, OUTPUT);
pinMode(bPin, OUTPUT);
pinMode(sControl, OUTPUT);
}

void loop() {

int jVal = analogRead(jStick);

//forward
if(jVal >=530){
int speed = map(jVal, 530, 1023, 80, 255);
digitalWrite(fPin, HIGH);
digitalWrite(bPin, LOW);
analogWrite(sControl, speed);
delay(15);
}
//backwards
else if (jVal <= 490){
int speed = map(jVal, 490, 0, 80, 255);
digitalWrite(fPin, LOW);
digitalWrite(bPin, HIGH);
analogWrite(sControl, speed);
delay(15);
}

//stop
else{
analogWrite(sControl, 0);
digitalWrite(fPin, LOW);
digitalWrite(bPin, LOW);
delay(15);
}
}