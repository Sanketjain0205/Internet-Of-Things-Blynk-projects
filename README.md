# Internet-Of-Things-Blynk-projects
Blynk-based IoT projects
**YOUTUBE TUTORIAL: https://youtu.be/1xwpOTCyz0U?si=9OeIReH0rhXWuvPO**

# ESP8266 IoT LED Control using Blynk

This project demonstrates a **basic Internet of Things (IoT) application** using **NodeMCU ESP8266** and **Blynk IoT platform**.

You will control an **LED connected to ESP8266** from a **mobile phone over Wi-Fi** using the Blynk app.

This project is designed for **students and beginners** who already know Arduino and are learning **ESP8266 and IoT for the first time**.

---

## 🔧 Project Overview

* Board: NodeMCU ESP8266
* Platform: Blynk IoT (New Version – cloud.blynk.io)
* Control: Mobile App (Android & iOS)
* Output: External LED
* Communication: Wi-Fi (2.4 GHz only)

---

## 🧰 Components Required

* NodeMCU ESP8266
* LED
* 220Ω resistor
* Breadboard
* USB cable
* Laptop with Windows OS

---

## 🔌 Circuit Connections

| ESP8266 Pin | Connection                      |
| ----------- | ------------------------------- |
| D4          | LED Anode (+) via 220Ω resistor |
| GND         | LED Cathode (–)                 |
| USB         | Power supply                    |

⚠️ Always remove USB before making connections.

---

## 💻 Software Requirements

* Arduino IDE (Latest version)
* ESP8266 Board Package
* CH340 Driver (Windows)
* Blynk IoT Account
* Blynk Mobile App

---

## ⚙️ Arduino IDE Setup

1. Install Arduino IDE
2. Go to **File → Preferences**
3. Add this URL in **Additional Boards Manager URLs**:

```
https://arduino.esp8266.com/stable/package_esp8266com_index.json
```

4. Open **Boards Manager**
5. Install **ESP8266 by ESP8266 Community**
6. Select board:

   * **NodeMCU 1.0 (ESP-12E Module)**
7. Select correct COM port

---

## 🔌 Driver Check (Windows)

* Open **Device Manager**
* Check under **Ports (COM & LPT)**
* If ESP8266 is not detected:

  * Install **CH340 driver**
  * Restart system
  * Reconnect board

---

## ☁️ Blynk IoT Setup

1. Visit **[https://cloud.blynk.io](https://cloud.blynk.io)**
2. Create account using email
3. Create a **Template**

   * Hardware: ESP8266
   * Connection: Wi-Fi
4. Create a **Device from Template**
5. Copy:

   * Template ID
   * Template Name
   * Auth Token

---

## 📱 Blynk Mobile App Setup

1. Install Blynk App (Android / iOS)
2. Login using same email
3. Open your device
4. Add **Button Widget**
5. Set:

   * Mode: Switch
   * Virtual Pin: **V0**

---

## 🧠 Physical Pin vs Virtual Pin

* **Physical Pins** are real hardware pins (D2, D3, etc.)
* **Virtual Pins** send data through the internet using Blynk Cloud
* In this project:

  * Virtual Pin **V0** controls LED on **D2**

---

## 🧾 Code Configuration

Before uploading code, update these fields:

```cpp
#define BLYNK_TEMPLATE_ID "Your_Template_ID"
#define BLYNK_TEMPLATE_NAME "Your_Template_Name"
#define BLYNK_AUTH_TOKEN "Your_Auth_Token"

char ssid[] = "Your_WiFi_Name";
char pass[] = "Your_WiFi_Password";
```

⚠️ ESP8266 supports **2.4 GHz Wi-Fi only**.

---

## 🖥️ Serial Monitor Debugging

Open Serial Monitor to check:

* Wi-Fi connection status
* IP address
* Blynk connection

Useful for fixing:

* Device offline
* Wrong Auth Token
* Wi-Fi issues

---

## ❗ Common Issues & Fixes

### Board not detected

* Check USB cable
* Check driver
* Select correct COM port

### Auth token invalid

* Copy token again from Blynk Cloud

### Device offline

* Check Wi-Fi (2.4 GHz)
* Check Serial Monitor logs

---

## ⚠️ Safety Guidelines

* Always remove USB before wiring
* Never short 3.3V to GND
* Use resistor with LED
* Do not rush connections

---

## 🎯 Student Task

* Make the LED work from the Blynk app
* Record a short video of your project
* Share it with your mentor or group

Best projects may be featured in future tutorials.

---

## 🚀 Next Steps

* Control multiple LEDs
* Add sensors (LDR, DHT, Ultrasonic)
* Control motors using Blynk
* Build real home automation projects

---

## 📄 License

This project is open for **educational use**.
Feel free to modify and learn.
