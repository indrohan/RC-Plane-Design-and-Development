
#include <Servo.h>

Servo servoMotor;

void setup() {
  servoMotor.attach(9);
}

void loop() {
  servoMotor.write(90);
  delay(1000);

  servoMotor.write(45);
  delay(1000);

  servoMotor.write(90);
  delay(1000);

  servoMotor.write(135);
  delay(1000);
}
