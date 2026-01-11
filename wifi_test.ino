#include <ESP8266WiFi.h>

// 🔹 Change only these two lines
const char* ssid = "SSID HERE";
const char* password = "PASS HERE";

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println();
  Serial.println("=== ESP8266 WiFi Debug Test ===");

  WiFi.mode(WIFI_STA);      // Station mode
  WiFi.disconnect();       // Clear old WiFi data
  delay(1000);

  Serial.print("Connecting to WiFi: ");
  Serial.println(ssid);

  WiFi.begin(ssid, password);

  int count = 0;
  while (WiFi.status() != WL_CONNECTED && count < 20) {
    delay(500);
    Serial.print(".");
    count++;
  }

  Serial.println();

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("✅ WiFi CONNECTED");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("❌ WiFi NOT CONNECTED");
    Serial.println("Check SSID, password, or WiFi type");
  }
}

void loop() {
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("WiFi Status: CONNECTED");
  } else {
    Serial.println("WiFi Status: DISCONNECTED");
  }

  delay(5000);
}
