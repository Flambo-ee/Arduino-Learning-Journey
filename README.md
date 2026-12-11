# Lesson 14: Alternating 8-LED Pattern with 74HC595 Shift Register 💡🔄
A practical project demonstrating how to expand the Arduino's digital output capabilities using a 74HC595 serial-to-parallel shift register to control 8 LEDs with only 3 pins, creating an alternating bitwise inversion pattern.
## 🛠️ Components Used
- Arduino Uno
- Breadboard
- 74HC595 Shift Register IC
- 8 LEDs
- 8 Resistors (220Ω for LED current limiting)
- Jumper Wires
## 💡 Logic & Setup
- Pin Expansion Architecture: Connected the 74HC595 shift register to the Arduino using three output control pins: data/inputPin (pin 12), latch (pin 11), and clock (pin 9).
- Serial-to-Parallel Transmission: Pulled the latch pin LOW, used shiftOut(inputPin, clock, LSBFIRST, myData) to serially load the 8-bit binary pattern (0b10101010) into the register, and toggled the latch pin HIGH to update all 8 LEDs simultaneously.
- Bitwise Inversion Logic: Alternated the active and inactive LEDs on every cycle by subtracting the current byte value from 255 (myData = 255 - myData), effectively flipping all 8 bits (1s to 0s and 0s to 1s).
- Pacing & Telemetry: Added a delay(400) to regulate the switching speed and printed the updated binary state via Serial.println(myData, BIN) at 9600 baud for real-time verification.
## 🎥 Physical Demonstration

---
# Lesson 13: Bidirectional DC Motor Speed & Direction Control with Push Buttons ⚙️🔘
A practical project demonstrating how to control both the rotational speed and direction of a DC motor using an L293D motor driver (H-Bridge), Pulse Width Modulation (PWM), and two push buttons with internal pull-up resistors.
## 🛠️ Components Used
- Arduino Uno
- Breadboard
- DC Motor
- L293D Motor Driver IC (H-Bridge)
- 2 Push Buttons
- External Power Supply / Battery Pack (for motor power)
- Jumper Wires
## 💡 Logic & Setup
- Internal Pull-Up Configuration: Configured button1 (pin 3) and button2 (pin 2) as inputs with internal pull-up resistors enabled via digitalWrite(buttonPin, HIGH), reading LOW (0) when pressed.
- Bidirectional Speed Control: Adjusted the signed speed variable Mspeed (-255 to 255) in increments of 10 per button press, clamping the upper and lower boundaries to prevent PWM overflow.
- H-Bridge Direction & Braking Logic: Evaluated the sign of Mspeed to set the L293D direction pins (direc1 on pin 7 and direc2 on pin 4) for forward rotation (Mspeed > 0), reverse rotation (Mspeed < 0), or active stop/braking (Mspeed == 0) while outputting the magnitude via analogWrite(speedPin, abs(Mspeed)).
- Serial Monitoring & Pacing: Printed real-time Mspeed telemetry to the Serial Monitor at 9600 baud alongside a delay(100) during button presses to regulate acceleration and deceleration rates.
## 🎥 Physical Demonstration

---
# Lesson 12: Joystick-Controlled DC Motor (Bidirectional Speed & Direction) 🕹️⚙️
A practical hardware project demonstrating how to control both the rotation direction and variable speed of a DC motor proportionally using an analog dual-axis joystick module and an L293D H-Bridge driver.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- Dual-Axis Joystick Module (KY-023)
- L293D Motor Driver IC
- DC Motor
- 9V Battery (External Motor Supply via VIN)
- Jumper Wires

## 💡 Logic & Setup
- Analog Joystick Reading: Read the vertical axis (`VRyPin`) on analog pin `A5` (`0` to `1023`), using the center resting value (`512`) as the directional threshold.
- Linear Speed Mapping: Derived two linear equations (`up = (255./512.) * VRyVal - 255.` and `down = -255./512. * VRyVal + 255.`) to scale the raw analog input proportionally into a `0–255` PWM duty cycle for both directions.
- Bidirectional H-Bridge Control: Used conditional `if` statements (`VRyVal > 512` and `VRyVal <= 512`) to flip the logic states of `direc1` (Pin 7) and `direc2` (Pin 4) while outputting the mapped PWM speed to `speedPin` (Pin 9).

## 🎥 Physical Demonstration

---
# Lesson 11: DC Motor Control (L293D H-Bridge & PWM) ⚙️⚡
A practical hardware project demonstrating how to safely drive a DC motor using an external power source and an L293D H-Bridge motor driver IC, while regulating its rotation direction and speed via PWM.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- L293D Motor Driver IC
- DC Motor
- 9V Battery (External Motor Supply via VIN)
- Jumper Wires

## 💡 Logic & Setup
- Power Isolation & H-Bridge Wiring: Separated the high-current motor supply (`VCC2` on Pin 8 connected to `VIN`) from the 5V logic supply (`VCC1` on Pin 16) to protect the Arduino's voltage regulator from inrush current and Back-EMF.
- Direction Control: Configured digital pins 7 (`direc1`) and 4 (`direc2`) as outputs with opposite logic states (`HIGH` and `LOW`) to set the H-Bridge polarity and drive the motor forward.
- PWM Speed Regulation: Used `analogWrite(speedPin, 255)` on PWM pin 9 (connected to L293D Enable Pin 1) to run the motor at maximum duty cycle.

## 🎥 Physical Demonstration

---
# Lesson 10: Tilt Switch Sensor (Orientation Detection) 📐💡
A practical project demonstrating how to detect physical tilt or orientation changes using a ball tilt switch sensor and trigger an LED indicator based on its digital state.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- Tilt Switch Sensor (SW-520D)
- 1 LED
- 1 Resistor (220Ω for LED current limiting)
- Jumper Wires
  
## 💡 Logic & Setup
- Digital Input Configuration: Configured analog pin A5 as a digital input (pinMode(tiltPin, INPUT)) to read the open/closed state of the tilt switch via digitalRead(tiltPin).
- Conditional LED Control: Evaluated the sensor reading (tiltVal) using conditional if statements to turn the LED on digital pin 4 HIGH when tilted (tiltVal == 1) and LOW when upright (tiltVal == 0).
- Serial Monitoring: Printed the real-time binary state (0 or 1) to the Serial Monitor at 9600 baud to verify sensor responsiveness during physical movement.
  
## 🎥 Physical Demonstration

---
# Lesson 09: Joystick-Controlled Servo Motor with LED Zone Indicators 🕹️⚙️
A practical project demonstrating how to control the angular position of a micro servo motor using the X-axis of an analog joystick while triggering three LEDs (Green, Yellow, and Red) as visual indicators for specific angle ranges.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- Micro Servo Motor (SG90)
- Dual-Axis XY Joystick Module
- 3 LEDs (Green, Yellow, Red)
- 3 Resistors (220Ω for LED current limiting)
- Jumper Wires
  
## 💡 Logic & Setup
- Servo Library Integration: Included <Servo.h> and attached a servo object (myserv) to analog pin A2 via myserv.attach(servoPin).
- Analog-to-Angle Mapping: Read raw 10-bit analog values (0 to 1023) from the joystick's X-axis on pin A4 via analogRead(VRxPin) and mapped them proportionally into angular degrees (0° to 180°) using xphase = (180.0 / 1023.0) * VRxVal.
- Conditional Zone Indicators: Evaluated xphase using if statements to activate the corresponding status LED on digital pins 11 (Green: 88°–120°), 12 (Yellow: 121°–150°), and 13 (Red: 151°–180°) while explicitly setting the remaining LEDs to LOW.
- Real-Time Positioning & Telemetry: Sent the calculated angle to the servo motor via myserv.write(xphase) and printed xphase to the Serial Monitor at 9600 baud for live angle monitoring.
  
## 🎥 Physical Demonstration

---
# Lesson 08: Light-Controlled Servo Motor (Photoresistor) ⚙️
A practical project demonstrating how to measure ambient light intensity using a photoresistor (LDR) in a voltage divider circuit and dynamically map the analog reading to control the angular position of a servo motor via the `Servo.h` library.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- Micro Servo Motor (SG90)
- Photoresistor (LDR)
- Resistor (for voltage divider)
- Jumper Wires

## 💡 Logic & Setup
- **Servo Library Integration:** Included `<Servo.h>` and initialized a servo object (`myserv`) attached to pin `10` via `myserv.attach(servoPin)`.
- **Light-to-Angle Conversion:** Read raw 10-bit analog voltage values (`0` to `1023`) from the photoresistor voltage divider on analog pin `A5` using `analogRead(readPin)` and mapped them proportionally into angular degrees (`0°` to `180°`) via `phase = (180.0 / 1023.0) * vo`.
- **Real-Time Positioning & Telemetry:** Applied `myserv.write(phase)` to adjust the servo shaft angle dynamically in response to light changes while monitoring the output angle (`phase`) on the Serial Monitor at `9600` baud.

## 🎥 Physical Demonstration

---
# Lesson 07: Dimmable LED Control with Dual Push Buttons 🔆🔘
A practical project demonstrating how to control the brightness of an LED using Pulse Width Modulation (PWM) and two push buttons—one to incrementally increase brightness and the other to dim it down.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- 1 Red LED
- 2 Push Buttons
- 1 Resistor (220Ω for LED current limiting)
- 2 Resistors (10kΩ pull-up resistors for the push buttons)
- Jumper Wires

## 💡 Logic & Setup
- **PWM Brightness Control:** Utilized `analogWrite(redPin, ledBright)` on PWM-capable pin `10` to smoothly vary LED brightness across the 8-bit analog range (`0` to `255`).
- **Incremental Adjustment:** Used two active-low push buttons (`buttonPin1` on `A1` and `buttonPin2` on `A2`) to increment or decrement `ledBright` by steps of `20` while pressed.
- **Boundary Clamping:** Implemented safety conditional checks (`if (ledBright > 255)` and `if (ledBright < 0)`) to clamp the brightness value within valid PWM limits and prevent integer overflow.
- **Serial Monitoring & Pacing:** Printed real-time button states to the Serial Monitor alongside a `delay(100)` to regulate the dimming speed and provide smooth visual transitions.

## 🎥 Physical Demonstration

---
# Lesson 06: Push Button Toggle Switch (LED State Control) 🔘💡
A practical project demonstrating how to build a software-based toggle switch using a momentary push button and state memory variables, allowing each press-and-release cycle to alternate an LED between ON and OFF states.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- 1 Red LED
- 1 Push Button
- 1 Resistor (220Ω for LED current limiting)
- 1 Resistor (10kΩ pull-up resistor)
- Jumper Wires

## 💡 Logic & Setup
- **Edge Detection:** Utilized `buttonOld` and `buttonNew` variables to compare the previous and current button states, triggering the action only at the exact moment of button release (`buttonOld == 0 && buttonNew == 1`).
- **State Memory:** Used a tracking variable (`ledState`) to remember whether the LED is currently OFF (`0`) or ON (`1`), flipping its state on each valid press-and-release cycle.
- **Pins Used:** Connected Red LED to digital pin `10` and read the push button signal via analog pin `A1` acting as a digital input (`digitalRead(A1)`).
- **Debouncing:** Added a short `delay(50)` at the end of the loop to filter out mechanical button bounce and prevent multiple unintended toggles.


---
# Lesson 05: Controlling LEDs via Serial Monitor Input 💬
A practical project demonstrating how to read text commands (`String`) from the Arduino Serial Monitor and use conditional `if` statements to selectively turn on one of four LEDs (Red, Green, Blue, and Yellow).

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- 4 LEDs (Red, Green, Blue, Yellow)
- 4 Resistors
- Jumper Wires

## 💡 Logic & Setup
- **Serial User Input:** Utilized `while(Serial.available()==0) {}` to pause program execution until user input is detected, then captured the text command using `Serial.readString()`.
- **Conditional Switching:** Implemented multiple `if` statements (`TheColor == "red"`, `"green"`, `"blue"`, `"yellow"`) to turn `HIGH` the requested LED while ensuring all other LEDs are explicitly set to `LOW`.
- **Pins Used:** Connected Blue LED to pin 9, Green LED to pin 11, Yellow LED to pin 12, and Red LED to pin 13.
- **Variables & Feedback:** Stored prompt messages (`msg`, `msg2`) and user input (`TheColor`) in `String` variables to provide clear interactive feedback on the Serial Monitor.

## 🎥 Physical Demonstration


---
# Lesson 04: Sequential LED Blinking with For Loops 🚦
A practical project demonstrating the use of C++ `for` loops to sequentially blink three LEDs (Yellow, Red, and Blue) a specific number of times.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- 3 LEDs (Yellow, Red, Blue)
- 3 Resistors 
- Jumper Wires

## 💡 Logic & Setup
- Loop Control: Utilized `for(int j=0; j<times; j=j+1)` to precisely control the exact number of blinks for each LED independently.
- Pins Used: Connected Yellow LED to pin 6, Red LED to pin 9, and Blue LED to pin 10.
- Variables: Declared custom variables (`yellowTimes=6`, `redTimes=9`, `blueTimes=10`, and `delayT=100`) at the top of the sketch to easily adjust the blink counts and speed without modifying the core loops.

## 🎥 Physical Demonstration


---
# Lesson 3: Reading Analog Voltages (Voltage Divider) ⚡📟

## 📝 Project Overview
This project demonstrates how to read analog signals using the Arduino's Analog-to-Digital Converter (ADC). By understanding the concept of a Voltage Divider, we can measure variable voltages and output the real-time calculated values directly to the Serial Monitor.

## 🛠️ Components Used
- Arduino Uno
- Breadboard
- Potentiometer (or fixed Resistors for the voltage divider)
- Jumper Wires

## ⚙️ Circuit & Logic
- The analog pin (`A1`) reads values from `0` to `1023`.
- These raw values are converted into actual voltage (`0V` to `5V`) using floating-point math in C++.


---
# Lesson 02: 4-Bit Binary Counter 🔢
A practical application of digital logic to create a 4-bit binary counter (counting from 0 to 15) using 4 LEDs.

## 💡 Logic & Setup
* **Binary Sequence:** Implemented manual high/low states for binary numbers from `0000` to `1111`.
* **Pins Used:** Connected 4 LEDs to digital pins `13`, `12`, `10`, and `9`.
* **Timing:** Utilized a custom variable (`int waiting = 750;`) to control the delay between each count step uniformly.

## 🎥 Physical Demonstration


---
# Lesson 01: Morse Code SOS LED ⚡

First hands-on project using Arduino Uno to output an S.O.S signal in Morse code using an LED.

## 🎥 Physical Demonstration


## 📝 Logic & Timing
* **Dot (`dot`):** 150ms
* **Dash (`dash`):** 450ms (3x dot duration)
* **Sequence:** S (`...`) -> O (`---`) -> S (`...`)
* **Pause:** Added `delay(1250)` at the end of the sequence before repeating.

## 🚀 Future Refactor
* Optimize code using custom C++ functions (`sendDot()` and `sendDash()`) to reduce repetition.
