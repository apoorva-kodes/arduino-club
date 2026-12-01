# arduino-club
# ASD Arduino Club Curriculum

A 20-meeting beginner course in Arduino hardware, C++ fundamentals, and hands-on prototyping—progressing from core sensors and control structures to guided build projects and a documented capstone.

## Overview
* **Format:** Pairs share a kit across 20 meetings (Meetings 1–15 build skills; Meetings 16–20 focus on the capstone).
* **Session Structure:** Skills meetings run 50 minutes (10 min electronics, 10 min code, 30 min build), while capstone sessions dedicate all 50 minutes to building without a lecture.
* **Progression:** Each skills meeting introduces one new component and one C++ concept, while project meetings (8, 11, and 14) reinforce earlier skills without adding new hardware.
* **Build Logs & Portfolio:** Pairs maintain a shared build log starting in Meeting 1 (wiring notes, photos, and debugging fixes) to support their final capstone write-up, circuit diagram, commented code, and 60-second demo video.

## Repository Layout
```text
.
├── README.md                 <-- Club overview, schedule, and hardware reference
├── lesson-01-.../            <-- Lesson guides, schematics, and sketches
├── lesson-02-.../
└── ...
```

## 20-Meeting Schedule

### Part 1: Core Sensors & Control (Meetings 1–7)
| # | Topic | New Component | C++ Concept |
| :---: | :--- | :--- | :--- |
| 1 | Photoresistor | LDR | Serial Monitor and Plotter, `if / else` |
| 2 | Distance sensing | HC-SR04 | `else if`, logical operators (`&&`, `||`) |
| 3 | Servo motor | SG90 servo | `for` loops |
| 4 | Potentiometer | Potentiometer | `while` loops, `map()`, `analogWrite()` |
| 5 | Remote control | IR receiver + remote | `switch / case`, hex values |
| 6 | Temperature and humidity | DHT11 | `int` vs `float`, libraries |
| 7 | Buttons and sound | Pushbutton + buzzers | `bool`, toggling, `tone()` |

### Part 2: Reinforcement & Expansion (Meetings 8–15)
| # | Topic | New Component | C++ Concept |
| :---: | :--- | :--- | :--- |
| 8 | Project 1: Radar alarm | None (reinforcement) | Functions with return values |
| 9 | Text display | LCD1602 | Strings and text formatting |
| 10 | Joystick and color | Joystick + RGB LED | `const` / `#define`, code organization |
| 11 | Project 2: Environment dashboard | None (reinforcement) | Arrays |
| 12 | DC motor | DC motor + driver | Functions with parameters |
| 13 | Line sensing | IR line sensors | Boolean logic, truth tables |
| 14 | Project 3: Obstacle-avoiding robot | None (reinforcement) | State logic |
| 15 | Stepper motor | Stepper + ULN2003 | Variable scope |

### Part 3: Capstone (Meetings 16–20)
* **Meeting 16 — Pitch and proposal:** 2-minute pitch, approved one-page proposal (problem, parts, block diagram, MVP, stretch goal, and pin plan), and first subsystem wiring.
* **Meeting 17 — Subsystem build:** Individual sensor/actuator test sketches (with an optional `millis()` mini-lesson for non-blocking timing).
* **Meeting 18 — Integration:** End-to-end MVP checkpoint and scope trimming if needed.
* **Meeting 19 — Debug and polish:** Bug fixes, mounting/enclosure, build photos, and circuit diagram (Tinkercad, Wokwi, or Fritzing).
* **Meeting 20 — Showcase:** Live demo, 60-second video, final write-up, and code freeze.

## Hardware & Extra Parts
* **Core Kit Parts:** Arduino UNO R3, breadboard, jumper wires, LEDs (red, yellow, green, blue), RGB LED, resistors (check for 220Ω, 1kΩ, and 10kΩ before Meeting 1), LDR, potentiometer, HC-SR04, SG90 servo, IR receiver and remote, DHT11, pushbuttons, active and passive buzzers, LCD1602, joystick, stepper motor with ULN2003 driver, and power supply module (keep at or below 9V).
* **Extra Purchases Per Pair (Meetings 12–14 & Robot Capstones):**
  * 1× L298N motor driver (or two L293Ds)
  * 1× TT gear motor (Meeting 12) or 2WD chassis kit with 2 motors and wheels (Meeting 14 / robot templates)
  * 2–3× TCRT5000 IR line sensor modules
  * 1× 4×AA battery holder with batteries (avoid relying on a 9V battery under motor load)

## Reference Pin Map (Meetings 1–8)
| Component | Pin(s) | Notes |
| :--- | :--- | :--- |
| LDR | `A0` | Voltage divider to `5V` and `10kΩ` to `GND` |
| Potentiometer | `A1` | Outer pins to `5V` / `GND`, wiper to `A1` |
| LEDs (green, yellow, red) | `2`, `3`, `4` | Include current-limiting resistors |
| Dimmable LED (PWM) | `5` | `Servo` library disables PWM on pins `9` and `10` on an Uno |
| Servo signal | `6` | Share common `GND` |
| DHT11 data | `7` | Poll roughly once every 1–2+ seconds |
| Buzzer (active or passive) | `8` | Swap as needed for on/off vs. `tone()` |
| Ultrasonic Trig / Echo | `9` / `10` | Share common `GND` |
| IR receiver | `12` | Verify silkscreen pinout (`OUT`, `GND`, `VCC`) |
| Buttons (Meeting 7) | `13`, `A3`, `A4` | Use `INPUT_PULLUP` wired to `GND` |
````[cite: 4]