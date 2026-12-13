# Voice-Assisted Wheelchair Prototype ♿🎙️

This is my first-semester engineering project, demonstrating a basic, miniature prototype of a voice-controlled mobility system. It was developed as an initial exploration into hardware-software integration. The system uses an Arduino microcontroller connected via Bluetooth to a simple custom-built Android app created in MIT App Inventor, which converts spoken commands into wheelchair movement.

---

## 🌟 Features
*   **Voice Control Integration:** Uses Android's native Speech-to-Text to capture user commands.
*   **Custom Android App:** Built from scratch using MIT App Inventor to act as the processing bridge between the user and the hardware.
*   **Wireless Communication:** Reliable Bluetooth serial data transmission using an HC-05 module.
*   **Directional Maneuverability:** Supports 360-degree movement (Forward, Backward, Left-spin, Right-spin, and Stop).

---

## 🛠️ Hardware Requirements
*   **Microcontroller:** Arduino Uno R3
*   **Motor Driver:** Motor Driver Shield (e.g., L298N or L293D)
*   **Wireless Module:** HC-05 Bluetooth Module
*   **Actuators & Chassis:** 4x DC Gear Motors and 4x Wheels 
*   **Power:** 2x Lithium-Ion (Li-ion) Batteries (providing approx. 7.4V combined) with a common ground connected to the Arduino

---

## 🔌 Circuit Connections
Ensure your wiring matches the pinouts defined in `source.ino`. 

| Component | Arduino Pin |
| :--- | :--- | 
| **Motor Driver IN1** | Digital Pin 2 |
| **Motor Driver IN2** | Digital Pin 3 | 
| **Motor Driver IN3** | Digital Pin 4 | 
| **Motor Driver IN4** | Digital Pin 5 | 
| **HC-05 TX** | Digital Pin 10 | 
| **HC-05 RX** | Digital Pin 11 | 

> **Important Safety Note:** The Arduino GND, Motor Driver GND, and Battery GND **must** all be connected together for the control signals to work properly.

---

## 📱 Software Architecture

The project works on a simple serial communication loop:

1.  **Speech Capture (App Inventor):** The custom Android application uses Google's built-in Speech Recognizer to turn user audio into text (e.g., "forward").
2.  **Command Mapping (App Inventor):** The app checks the spoken text and maps it to a unique single uppercase letter based on a basic `if` logic block.
3.  **Bluetooth Transmission:** The app sends this single letter serially via Bluetooth to the HC-05 module connected to the Arduino.
4.  **Hardware Control (Arduino):** The Arduino listens on its serial pins for commands. When a valid character is received, the `source.ino` script uses a simple `switch` statement to set the motor pins `HIGH` or `LOW` to execute the requested movement.

---
