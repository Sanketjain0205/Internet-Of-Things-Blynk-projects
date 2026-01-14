#include <ESP8266WiFi.h>

// 🔹 Change only these two lines
char ssid[] = "your hotspot name here";
char pass[] = "your hotspot password here";

// Built-in LED (ESP8266)
#define LED_PIN D4   // Built-in LED (active LOW)

void setup() {
  Serial.begin(115200);
  delay(1000);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);   // LED OFF

  Serial.println("🔌 ESP8266 WiFi Test Started");

  // WiFi setup
  WiFi.mode(WIFI_STA);
  WiFi.disconnect();
  delay(1000);

  Serial.print("📡 Connecting to WiFi: ");
  Serial.println(ssid);

  WiFi.begin(ssid, pass);
}

void loop() {

  // Check WiFi status every 5 seconds
  if (WiFi.status() == WL_CONNECTED) {

    Serial.println("✅ WiFi CONNECTED");
    Serial.print("🌐 IP Address: ");
    Serial.println(WiFi.localIP());

    // Blink LED to show WiFi is connected
    digitalWrite(LED_PIN, LOW);   // LED ON
    delay(200);
    digitalWrite(LED_PIN, HIGH);  // LED OFF
    delay(200);
    digitalWrite(LED_PIN, LOW);   // LED ON
    delay(200);
    digitalWrite(LED_PIN, HIGH);  // LED OFF
    delay(200);

  } else {

    Serial.println("❌ WiFi NOT CONNECTED");
    Serial.println("🔁 Trying again...");
  }

  delay(5000);  // Check every 5 seconds
}
