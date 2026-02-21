#define BLYNK_TEMPLATE_ID "TMPL3fbT1Su08"
#define BLYNK_TEMPLATE_NAME "Esp32Relay"
#define BLYNK_AUTH_TOKEN "xOwVPmNZdzxJbWZ-cRFUIgSYCb6a7qPY"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Sagar";
char pass[] = "8830841948";

#define RELAY_PIN 26

BLYNK_WRITE(V0)
{
  int value = param.asInt();
  
  // If relay is active LOW, use !value
  digitalWrite(RELAY_PIN, !value);
}

void setup()
{
  Serial.begin(115200);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH);   // OFF at start

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}