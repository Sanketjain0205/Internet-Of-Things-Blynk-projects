/**************************************************
 *  ESP8266 Potentiometer to Blynk Gauge
 *  Board  : NodeMCU ESP8266
 *  Input  : Potentiometer on A0
 *  Output : Blynk Gauge on Virtual Pin V0
 *  A Siddham Robotics Initiatives
 *  By Sanket Jain: siddhamroboticsinitiatives@gmail.com
 **************************************************/

// ----------- BLYNK DETAILS -----------
#define BLYNK_TEMPLATE_ID   "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN    "YOUR_AUTH_TOKEN"

#define BLYNK_PRINT Serial   // Show Blynk messages on Serial Monitor

// ----------- REQUIRED LIBRARIES -----------
#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// ----------- WIFI DETAILS -----------
char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

// ----------- PIN DEFINITIONS -----------
#define POT_PIN A0        // Only analog pin on ESP8266
#define BLYNK_PIN V0      // Virtual pin for Gauge widget

void setup()
{
  // Start Serial Monitor
  Serial.begin(115200);
  delay(1000);

  Serial.println("Potentiometer + Blynk Gauge Test");

  // Connect ESP8266 to Blynk and WiFi
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  // Keep Blynk connection alive
  Blynk.run();

  // Read analog value from potentiometer
  int potValue = analogRead(POT_PIN);   // Value: 0 to 1023

  // Send value to Blynk Gauge (V0)
  Blynk.virtualWrite(BLYNK_PIN, potValue);

  // Print value on Serial Monitor (for debugging)
  Serial.print("Potentiometer Value: ");
  Serial.println(potValue);

  // Small delay for stable readings
  delay(200);
}
