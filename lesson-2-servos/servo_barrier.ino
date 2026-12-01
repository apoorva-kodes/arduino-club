#include <Servo.h>
Servo barrier;
float duration, distance;
int servoPin = 9;
int trigPin = 10;
int echoPin = 11;

void setup() {
  barrier.attach(servoPin);
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(servoPin, OUTPUT);
  //sets barrier to down initially
  barrier.write(0);

}

void loop() {
  //calculates distance between sensor and object
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = 0.0343 * duration * 0.5;
  Serial.println(distance);


  //decides to open the gate or not
  if (distance < 10)
  {
    barrier.write(90);
  }
  else
  {
    barrier.write(0);
  }

}
