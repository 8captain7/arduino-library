\# L298NbyCaptainStudios



Arduino library to control L298N motor driver-based cars.



\## Features

\- Functions for forward, backward, turn left/right, rotate left/right, and stop.

\- Set speed for both or individual motors.

\- \*\*Ultimate analog car support:\*\*

&nbsp; - Uses three main functions: `joyPin()`, `joystickT()`, `joystickR()` for full analog car control.

&nbsp; - `joyPin()` → Declare the pins of your joystick module (used in remote).

&nbsp; - `joystickT()`→ Generates a byte payload based on joystick input, ready to send via wireless(compatible with most of wireless

&nbsp; protocols).

&nbsp; - `joystickR()` → Receives the payload in the car and drives motors accordingly.

&nbsp; - Analog speed control is integrated with joystick module input.



\## Installation

1\. Extract the zip file.

2\. Place the folder in your Arduino libraries folder.

3\. Restart the Arduino IDE.



\## Examples

\- `Motor controls.ino` → Test all motor functions.

\- `joystick.ino` → Transmitter demo using joystick.

\- `Car.ino` → Receiver demo using Bluetooth.



\## Pin Setup

```cpp

// Motor pins

setPins(IN1, IN2, IN3, IN4, ENA, ENB);



// Joystick pins

joyPin(JOY\_Y, JOY\_X, JOY\_SW);



\## License

MIT



