#include <L298N_Car.h>

// Motor pins
#define IN1 3
#define IN2 4
#define IN3 5
#define IN4 6
#define ENA 9
#define ENB 10

L298N_Car car;

void setup() {
  Serial.begin(9600);

  // Initialize motor pins
  car.setPins(IN1, IN2, IN3, IN4, ENA, ENB);
  Serial.println("Motor Function Demo Started");

  // Set speed (optional)
  car.setSpeed(200);      // Both motors
  car.setLeftMotorSpeed(150);  // Left only
  car.setRightMotorSpeed(180); // Right only
}

void loop() {
  Serial.println("Forward");
  car.forward();
  delay(1000);

  Serial.println("Backward");
  car.backward();
  delay(1000);

  Serial.println("Turn Left");
  car.turnLeft();
  delay(1000);

  Serial.println("Turn Right");
  car.turnRight();
  delay(1000);

  Serial.println("Rotate to Left");
  car.rotateToLeft();
  delay(1000);

  Serial.println("Rotate to Right");
  car.rotateToRight();
  delay(1000);

  Serial.println("Stop");
  car.stop();
  delay(1000);
}
