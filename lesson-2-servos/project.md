# Lesson 2: Automatic Barrier Gate (SG90 Servo + HC-SR04)

**Duration:** 50 minutes  
**Hardware:** Arduino Uno / Mega, SG90 Micro Servo, HC-SR04 Ultrasonic Sensor, Breadboard, Jumper Wires, Lightweight Barrier Arm  

## Demo
*Hardware prototype: SG90 servo mounted with a lightweight barrier arm triggered by an HC-SR04 ultrasonic sensor at a 10 cm threshold.*

---

## 1. Lesson Outcome & Objectives
Students wire an SG90 servo, use the `Servo` library to command its position, and combine the servo with an HC-SR04 ultrasonic sensor and `if-else` logic. They then use a `for` loop to make the barrier move gradually.

By the end of the session, students will be able to:
* Identify the three SG90 servo wires and connect power, ground, and signal correctly.
* Explain what a programming library is and why `Servo.h` is included.
* Describe what `attach()` and `write()` do.
* Read a `for` loop as `initialization → condition → update`, and use it to step a servo through a range of angles.
* Explain how the HC-SR04 reading and `if-else` statement determine whether the barrier opens or closes.

---

## 2. Materials (Per Group)
| Item | Qty | Purpose / Notes |
| :--- | :---: | :--- |
| Arduino Uno or compatible board + USB cable | 1 | Runs the program and supplies the control signal. |
| SG90 micro servo + 3-wire lead | 1 | Moves the barrier arm. |
| HC-SR04 ultrasonic sensor | 1 | Measures distance to an approaching object. |
| Breadboard and jumper wires | As needed | Sensor and servo connections. |
| Lightweight barrier arm (e.g., popsicle stick) | 1 | Attach to the servo horn; keep it light. |
| Computer with Arduino IDE | 1 | Upload and test the sketch. |
| Tape / reusable mounting method | As needed | Secure the servo and sensor to the base. |

> **Power Note:** Connecting the SG90 red wire to the Arduino `5V` pin works for a light-load demonstration, though servos can draw brief current spikes. If the Arduino resets, disconnects, jitters, or stalls, switch to a regulated `5V` external supply and share a common `GND` with the Arduino. Never power the servo from the `3.3V` pin.

---

## 3. Wiring Reference

### SG90 Micro Servo
| Typical Wire Colour | Connect To | Role |
| :--- | :--- | :--- |
| Brown or Black | Arduino `GND` | Ground / 0V reference |
| Red | Arduino `5V` | Power for motor and control electronics |
| Orange, Yellow, or White | Digital Pin `9` | PWM control signal (target position) |

*(Note: Wire colours are typical, not universal—verify labels before connecting.)*

### HC-SR04 Ultrasonic Sensor
| Sensor Pin | Connect To | Role |
| :--- | :--- | :--- |
| `VCC` | Arduino `5V` | Power |
| `GND` | Arduino `GND` | Ground |
| `TRIG` | Digital Pin `10` | Sends short ultrasonic trigger pulse |
| `ECHO` | Digital Pin `11` | Returns echo duration pulse |

**Pin Summary:** `TRIG = 10`, `ECHO = 11`, `Servo Signal = 9` (shared `GND`).

---

## 4. Suggested Pacing (50 Minutes)
| Time | Segment | Instructor Actions / Student Task |
| :--- | :--- | :--- |
| **0–4 min** | Hook & Recap | Show the barrier. Ask what should happen when an object approaches. Recap HC-SR04 readings and `if-else`. |
| **4–11 min** | Servo & Wiring | Introduce the SG90 as a position-controlled actuator. Identify wires and wire servo to Pin 9, `5V`, and `GND`. |
| **11–17 min** | Library & Servo Commands | Explain `#include <Servo.h>`, `attach(9)`, and `write(0)` / `write(90)`. Students test two target positions. |
| **17–26 min** | Teach `for` Loops | Break down initialization, condition, and update. Walk through a count-up loop and gradual servo sweep. |
| **26–39 min** | Build & Program | Assemble barrier arm and wire HC-SR04 (`TRIG 10`, `ECHO 11`). Walk through the exemplar sketch. |
| **39–47 min** | Test & Modify | Test the `10 cm` threshold and complete one extension (gradual sweep via `for` loop or modified angle/threshold). |
| **47–50 min** | Review / Exit Check | Quick check on signal wire, `attach()`, and conditional decision logic. |

---

## 5. Key Concepts

### A. Servo Motors & `Servo.h`
* **Positional Servo:** Moves its output shaft to a commanded target angle (e.g., `0°` or `90°`) and holds near that position. Do not force the horn past its mechanical stops.
* **Library (`#include <Servo.h>`):** Pre-written code providing reusable angle-control functions so programmers don't have to generate raw PWM timing pulses manually.
* **`barrier.attach(servoPin);`** — Links the `Servo` object to Pin `9`.
* **`barrier.write(angle);`** — Commands a target angle (`0°` down, `90°` up). Travel speed depends on the motor and load unless stepped incrementally.

### B. Gradual Motion with a `for` Loop
```cpp
for (int angle = 0; angle <= 90; angle++) {
  barrier.write(angle);
  delay(15);
}