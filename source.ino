#include <SoftwareSerial.h>

// Define pins for motor control
const int motor1Pin1 = 2;
const int motor1Pin2 = 3;
const int motor2Pin1 = 4;
const int motor2Pin2 = 5;
// Define pins for Bluetooth communication

const int rxPin = 10;
const int txPin = 11;
SoftwareSerial bluetooth(rxPin, txPin);

void setup() {
// Initialize serial communication
Serial.begin(9600);
bluetooth.begin(9600);

// Set motor pins as output
pinMode(motor1Pin1, OUTPUT);
pinMode(motor1Pin2, OUTPUT);
pinMode(motor2Pin1, OUTPUT);
pinMode(motor2Pin2, OUTPUT);
}
void loop() {

if (bluetooth.available() > 0) {
char command = bluetooth.read();
switch (command) {

case 'F': // Forward

// Set motor directions for forward movement
digitalWrite(motor1Pin1, HIGH);
digitalWrite(motor1Pin2, LOW);
digitalWrite(motor2Pin1, HIGH);
digitalWrite(motor2Pin2, LOW);
break;

case 'B': // Backward

// Set motor directions for backward movement
digitalWrite(motor1Pin1, LOW);
digitalWrite(motor1Pin2, HIGH);
digitalWrite(motor2Pin1, LOW);
digitalWrite(motor2Pin2, HIGH);
break;

case 'L': // Left

// Set motor directions for left turn
digitalWrite(motor1Pin1, LOW);
digitalWrite(motor1Pin2, HIGH);
digitalWrite(motor2Pin1, HIGH);
digitalWrite(motor2Pin2, LOW);
break;

case 'R': // Right

// Set motor directions for right turn
digitalWrite(motor1Pin1, HIGH);
digitalWrite(motor1Pin2, LOW);
digitalWrite(motor2Pin1, LOW);
digitalWrite(motor2Pin2, HIGH);
break;

case 'S': // Stop
// Stop the motors
digitalWrite(motor1Pin1, LOW);
digitalWrite(motor1Pin2, LOW);
digitalWrite(motor2Pin1, LOW);
digitalWrite(motor2Pin2, LOW);
break;
default:
// Handle invalid commands
break;
}
}
}