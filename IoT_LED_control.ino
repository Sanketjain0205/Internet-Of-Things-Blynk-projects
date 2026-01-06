#define BLYNK_TEMPLATE_ID "add you template ID here"
#define BLYNK_TEMPLATE_NAME "add your Template name here"
#define BLYNK_AUTH_TOKEN "add your AUTH code here"

#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

char ssid[] = "hotsport/wifi name here";
char pass[] = "password here";

#define LED_PIN 2   // GPIO2 (built-in LED)

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH); // LED OFF (active LOW)

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

// Button widget on V0
BLYNK_WRITE(V0)
{
  int ledState = param.asInt(); // 1 or 0

  if (ledState == 0)
    digitalWrite(LED_PIN, LOW);   // LED ON
  else
    digitalWrite(LED_PIN, HIGH);  // LED OFF
}

void loop()
{
  Blynk.run();
}
