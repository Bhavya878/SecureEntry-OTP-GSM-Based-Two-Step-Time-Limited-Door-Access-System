# 🔐 SecureEntry OTP – GSM-Based Two-Step Time-Limited Door Access System

## 📌 Table of Contents

- 📖 Project Overview
- 🎯 Objectives
- 🏗️ Block Diagram
- ⚙️ System Architecture
- 🔌 Hardware Requirements
- 💻 Software Requirements
- 🔄 Working Principle
- ✨ Features
- 📂 Repository Structure
- 🌍 Applications
- 🚀 Future Enhancements
- 👤 Author

## 📖 Project Overview

**SecureEntry OTP** is a GSM-based two-step authentication door access control system designed to provide secure and time-limited access to authorized users.

The system uses GSM communication to send a One-Time Password (OTP) to the registered mobile number. The user must enter the received OTP through a keypad to gain access to the door.

The OTP is valid only for a limited period, providing an additional layer of security.

The system integrates a microcontroller, GSM module, LCD display, keypad, Real-Time Clock (RTC), EEPROM, and door control mechanism to provide reliable and controlled access.

## 🎯 Objectives

- 🔐 To develop a secure door access control system using Embedded C.
- 📱 To implement two-step authentication for door security.
- 🔑 To generate and verify One-Time Passwords (OTP).
- 📩 To send OTP messages through GSM communication.
- ⏱️ To provide time-limited OTP validation using RTC.
- 🚫 To prevent unauthorized access through OTP verification.
- 🛡️ To improve security and reliability in door access systems.

## 🏗️ Block Diagram
![Block Diagram](./Block_diagram-system.png)

1. LPC2148 ARM7 Microcontroller

Acts as the main controller of the entire system.

Receives input from the keypad and external interrupt switch.

Processes user authentication and OTP verification.

Communicates with GSM, RTC, EEPROM, and LCD.

Controls the DC motor through the L293D motor driver.

2. 4×4 Matrix Keypad

Used to enter the password and OTP.

Allows users to provide input to the system.

Supports options such as Enter, Clear, and Backspace.

3. External Interrupt Switch

Connected to the EINT1 pin of the LPC2148.

Generates an external interrupt when the switch is pressed.

Used to trigger the assigned interrupt operation.

4. Real-Time Clock (RTC)

Maintains the current date and time.

Provides time information to the microcontroller.

Helps manage time-related operations.

5. LCD Display

Displays system messages and instructions.

Shows password and OTP entry status.

Displays door opening and closing status.

Provides feedback to the user.

6. GSM Module (A7662)

Communicates with the mobile phone through the GSM network.

Sends and receives information using UART communication.

Supports mobile-based communication for the access control system.

7. EEPROM (AT25LC512)

Stores important system data permanently.

Retains stored information even when power is OFF.

Communicates with the LPC2148 using SPI protocol.

8. L293D Motor Driver

Acts as an interface between the microcontroller and DC motor.

Controls the direction of motor rotation.

Receives control signals from the LPC2148.

9. DC Motor

Performs the actual door opening and closing operation.

Rotates in forward and reverse directions based on motor driver signals.

Stops after the required door operation is completed.

## ⚙️ System Architecture

The system architecture consists of the following modules:

| Module | Function |
|---|---|
| 🧠 Microcontroller | Controls the complete system operation |
| 📱 GSM Module | Sends OTP messages to the registered mobile number |
| 🔢 Keypad | Allows users to enter the received OTP |
| 🖥️ LCD Display | Displays system messages and access status |
| ⏰ RTC Module | Maintains time information for OTP validation |
| 💾 EEPROM | Provides non-volatile data storage |
| 🚪 Door Control Unit | Controls door locking and unlocking |

## 🔌 Hardware Requirements

| Component | Purpose |
|---|---|
| 🧠 Microcontroller Board | Main control unit |
| 📡 GSM Module | OTP message communication |
| 🔢 4×4 Keypad | OTP input |
| 🖥️ LCD Display | User interaction |
| ⏰ RTC Module | Time management |
| 💾 SPI EEPROM | Non-volatile storage |
| 🔒 Door Lock Mechanism | Door access control |
| 🔋 Power Supply | System power |

## 💻 Software Requirements

| Software | Purpose |
|---|---|
| 💻 Embedded C | Programming language |
| 🛠️ Keil µVision | Code development and compilation |
| ⚡ Flash Magic | Microcontroller programming |
| 🔄 UART Communication | Serial communication with GSM |

## 🔄 Working Principle

The system operates through the following sequence:

1. ⚡ **System Initialization:** The microcontroller initializes all interfaced peripherals.
2. 🚪 **Access Request:** The user initiates a door access request.
3. 🔑 **OTP Generation:** The system generates a One-Time Password.
4. 📩 **OTP Transmission:** The GSM module sends the OTP to the registered mobile number.
5. 📲 **User Authentication:** The user receives the OTP and enters it through the keypad.
6. 🔍 **OTP Verification:** The microcontroller verifies the entered OTP.
7. ⏱️ **Time Validation:** The RTC is used to check whether the OTP is within its validity period.
8. ✅ **Access Granted:** If the OTP is correct and valid, the door is unlocked.
9. ❌ **Access Denied:** If the OTP is incorrect or expired, the door remains locked.

## ✨ Features

- 🔐 GSM-based OTP authentication.
- 📱 Two-step authentication.
- ⏳ Time-limited OTP validation.
- 🔢 Keypad-based password entry.
- 🖥️ LCD-based user interaction.
- ⏰ RTC-based time management.
- 💾 EEPROM data storage.
- 🚪 Controlled door locking and unlocking.
- 🛡️ Protection against unauthorized access.

## 📂 Repository Structure

```text
SecureEntry-OTP/
│
├── delay.c
├── delay.h
├── gsm.c
├── gsm.h
├── keypad.c
├── keypad.h
├── lcd.c
├── lcd.h
├── uart.c
├── uart.h
├── spi.c
├── spi.h
├── spi_eeprom.c
├── spi_eeprom.h
├── rtc.c
├── rtc.h
├── otp.c
├── otp.h
├── user.c
├── user.h
├── door.c
├── door.h
├── switch.c
├── switch.h
├── eint.c
├── eint.h
├── defines.h
├── types.h
├── projectmain.c
├── Block_diagram-system.png
└── README.md
```

## 🌍 Applications

- 🏠 Residential door security systems.
- 🏢 Office access control systems.
- 🔬 Restricted-area security.
- 🏫 Laboratories and institutional access control.
- 🔒 Electronic security systems.

## 🚀 Future Enhancements

- 🌐 Integration with IoT-based remote monitoring.
- 📲 Mobile application for access management.
- 👆 Biometric authentication.
- 📊 Access attempt logging and monitoring.
- 🔐 Enhanced OTP generation and security mechanisms.

## 👤 Author

**Bhavya Palloli**

Electronics and Communication Engineering (ECE)

**Technologies:** Embedded C | ARM7 | GSM | UART | RTC | SPI EEPROM (AT25LC512) | LCD Interfacing | 4×4 Keypad Interfacing | External Interrupts | GSM AT Commands | OTP Authentication | L293D Motor Driver | DC Motor Control 
