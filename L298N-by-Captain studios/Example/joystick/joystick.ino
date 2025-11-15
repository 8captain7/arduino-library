#include <L298N_Car.h>
#include <SoftwareSerial.h>

// Joystick pins
#define JOY_X A0
#define JOY_Y A1
#define JOY_SW 2

// Bluetooth pins (TX,RX of Arduino)
SoftwareSerial BTSerial(10, 11); // RX, TX

L298N_Car car;

void setup() {
  Serial.begin(9600);
  BTSerial.begin(9600);

  car.joyPin(JOY_Y, JOY_X, JOY_SW); // Initialize joystick
  Serial.println("Transmitter Started");
}

void loop() {
  // Read joystick and update payload
  car.joystickT();

  // Print payload for debugging
  Serial.print("TestT(): ");
  Serial.println(car.TestT());

  // Send payload via Bluetooth
  const uint8_t* data = car.joystickT();
  BTSerial.write(data, 6);  // send 6-byte payload

  delay(100);  // small delay
}
