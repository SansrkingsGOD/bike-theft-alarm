# 🚨 Bike Theft Alarm

An Arduino UNO-based vibration detection alarm prototype designed to alert users when a bike experiences vibration or movement.

When the vibration sensor detects a vibration, the Arduino activates a buzzer and onboard LED for approximately 5 seconds.

## 🔧 Components Used

- Arduino UNO
- Vibration sensor module (SW-420 type, to be confirmed)
- Buzzer
- LED (Arduino onboard LED – Pin 13)
- Jumper wires
- USB cable for initial testing
- 9V battery, battery clip and rocker switch (for battery-powered operation)

## 🔌 Circuit Connections

| Component | Pin | Arduino UNO |
|---|---|---|
| Vibration Sensor | VCC | 5V |
| Vibration Sensor | GND | GND |
| Vibration Sensor | DO | D2 |
| Buzzer | Positive (+) | D8 |
| Buzzer | Negative (-) | GND |
| Onboard LED | Built-in | D13 |

**Battery connection (if tested):**
- Battery positive → Switch → VIN
- Battery negative → GND

## ⚙️ How It Works

1. The vibration sensor detects vibration.
2. The sensor sends a digital signal to Arduino Pin D2.
3. Arduino processes the signal.
4. The buzzer and onboard LED activate.
5. Both switch ON and OFF every 250 milliseconds for approximately 5 seconds.

The sensor sensitivity can be adjusted using the onboard potentiometer.

## 💻 Source Code

The Arduino source code is available here:

[ bike_theft_alarm.ino ](code/bike_theft_alarm.ino)

## 🚀 Future Improvements

- Touch-based arm/disarm functionality.
- Louder alarm using a transistor driver.
- ESP32 integration with mobile notifications.
- Rechargeable battery system.
- Compact protective enclosure.
- Improved vibration detection and false-alarm reduction.

## ⚠️ Project Status

This is an experimental prototype. It is not a certified anti-theft security system. Permanent vehicle installation requires secure wiring, battery protection and environmental testing.


## Project Images

### Circuit Diagram
![Circuit Diagram](images/Bike%20Theft%20Alarm%20Circuit%20Diagram.png)

### Arduino Setup
![Arduino Setup](images/arduino.png)

## 👨‍💻 Author

**Sanjeev Raj K**

GitHub: [@SansrkingsGOD](https://github.com/SansrkingsGOD)
