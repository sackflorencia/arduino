#include <Servo.h>
#define PIN 9
Servo servoMotor;

void setup() {
  servoMotor.attach(PIN);
}

void loop() {
  for(int i = 0; i <= 180; i++){
    servoMotor.write(i);
    delay(20);
  }
}