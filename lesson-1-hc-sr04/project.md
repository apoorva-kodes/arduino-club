# HC-SR04 Ultrasonic Sensor
**A 50-minute beginner lesson: measure distance, make a decision, control an LED**

| DURATION | PRIOR KNOWLEDGE | MAIN OUTCOME | FINAL BUILD |
| :--- | :--- | :--- | :--- |
| 50 minutes | LEDs, basic Arduino wiring | Use a sensor reading in an if/else statement | LED turns on when distance < 30 cm |

**Pacing at a glance:** 10 min sensor explanation • 10 min wiring/setup • 10 min conditionals • 17 min independent build • 3 min wrap-up

## Learning goals
* Explain that the HC-SR04 sends an ultrasonic pulse and listens for its echo.
* Explain why the measured round-trip time is converted to distance using speed ÷ 2.
* Understand the basic structure of an if/else statement.
* Build a simple proximity detector: the LED is on below 30 cm and off otherwise.

## 50-minute lesson sequence
| TIME | SECTION | TEACHER ACTION | CHECK FOR UNDERSTANDING |
| :--- | :--- | :--- | :--- |
| 0–10 min | 1. How the HC-SR04 works | Explain that the sensor sends an ultrasonic pulse and listens for its echo. The Arduino measures the round-trip time. Work through distance = (speed of sound × time) ÷ 2. | Ask why the time is divided by 2. Students should recognize that the sound travels to the object and back. |
| 10–20 min | 2. Wiring and sensor setup | Show the TRIG, ECHO, VCC, and GND pins. Students wire the sensor and LED, then use the provided program structure to take a distance measurement. Demonstrate with a hand or book. | Check power, ground, and TRIG/ECHO connections. Students should see the sensor respond when an object moves. |
| 20–30 min | 3. Introduce if/else | Explain: if a condition is true, do one thing; else, do something different. Use distance < 30 as the example. Walk through the LED-on and LED-off outcomes. | Ask what should happen at 100 cm, 30 cm, and 180 cm. Emphasize that 30 is not less than 30. |
| 30–47 min | 4. Independent project | Students build a proximity detector. They connect the sensor and LED, then use the if/else structure to turn the LED on below 30 cm and off at 30 cm or farther. | Success criteria: LED on when distance < 30 cm; LED off otherwise. Give hints rather than taking over the wiring or code. |
| 47–50 min | 5. Demonstrations and wrap-up | Invite one or two quick demonstrations. Revisit how the sensor measures distance and how the conditional controls the LED. | Exit question: why does the sensor divide the round-trip distance by 2? |

## Part 1 — How the HC-SR04 works
The HC-SR04 uses ultrasound: sound at a frequency higher than humans can normally hear. The Arduino sends a short trigger pulse to the sensor. The sensor emits an ultrasonic burst, then its receiver detects the sound reflected from a nearby object.

* **TRIG:** the Arduino briefly sets this pin HIGH to ask the sensor to send a pulse.
* **ECHO:** the sensor holds this signal HIGH for the time taken by the sound to travel to the object and back.

The Arduino measures that round-trip time.

`distance = (speed of sound × round-trip time) ÷ 2`

The division by 2 is essential because the sound travels two distances: from the sensor to the object, then from the object back to the sensor. At room temperature, use approximately 0.0343 cm/µs (or 343 m/s) for the speed of sound.

If the measured round-trip time is 1,000 microseconds, the estimated distance is (0.0343 × 1,000) ÷ 2 ≈ 17.2 cm.

## Part 2 — Wiring
| HC-SR04 / LED | Arduino connection | Notes |
| :--- | :--- | :--- |
| VCC | 5V | Power |
| GND | GND | Ground |
| TRIG | Digital pin 10 | Trigger output (sends the pulse) |
| ECHO | Digital pin 11 | Echo input (measures time for pulse to return) |
| LED anode (long leg) | Digital pin 7 through a 220–330 Ω resistor | Resistor must be in series |
| LED cathode (short leg) | GND | Ground |

**Safety / wiring note:** Check polarity and wiring before powering the board. Use a current-limiting resistor with the LED. The HC-SR04 is normally powered from 5 V; do not connect its ECHO output directly to a 3.3 V-only board unless the board’s input is 5 V tolerant or a level shifter/divider is used.

## Independent project — Build a proximity detector
**Challenge:** Make the LED turn on when an object is closer than 30 cm, and turn off when it is 30 cm away or farther.

1. Wire the HC-SR04 using the pin assignment above.
2. Wire one LED with a 220–330 Ω resistor.
3. Try and write the conditionals that check if the distance is less than 30. *(Teacher Note: Tell students to check that the distance is not equal to 0 first, since pulseIn() times out after 1 second and returns 0, and the LED should not turn on in those cases.)*
4. Test with an object clearly closer than 30 cm, then move it farther away.
5. If possible, test near the threshold. The reading may fluctuate slightly, so do not worry if it flickers around 30 cm.

## Proximity detector code
This complete example reads the sensor and controls the LED. It intentionally keeps the code simple. The Serial Monitor is not required for the final activity; students can judge the sensor response from the LED.

```cpp
int redLed = 7;
int trigPin = 10;
int echoPin = 11;
float duration, distance;
void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(redLed, OUTPUT);
}
void loop() {
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = 0.0343 * duration/2;
  if (distance == 0)
  {
    digitalWrite(redLed, HIGH);
  }
  else
  {
    digitalWrite(redLed, LOW);
  }
}