ESP32 Relay Control using Blynk

An IoT-based relay control system built with ESP32 and the Blynk platform. This project allows you to remotely turn ON/OFF electrical appliances using a mobile app over WiFi.

📌 Features

Remote relay control via Blynk mobile app

WiFi-enabled using ESP32

Active LOW relay support

Simple and beginner-friendly code

Real-time switching using Virtual Pin (V0)

🛠 Hardware Required

ESP32 Development Board

Relay Module (Active LOW)

WiFi connection

Jumper wires

⚙️ Pin Configuration
Component	ESP32 Pin
Relay IN	GPIO 26
🔐 Configuration

Update the following credentials in the code before uploading:

#define BLYNK_TEMPLATE_ID "YourTemplateID"
#define BLYNK_TEMPLATE_NAME "YourTemplateName"
#define BLYNK_AUTH_TOKEN "YourAuthToken"

char ssid[] = "YourWiFiName";
char pass[] = "YourWiFiPassword";
📱 Blynk App Setup

Create a new template in Blynk.

Add a Button Widget.

Set the button to Virtual Pin V0.

Set the button mode to Switch.

Upload the code to ESP32.

Control the relay from your mobile device.

🔌 How It Works

ESP32 connects to WiFi.

It connects to Blynk Cloud using the Auth Token.

When the button (V0) is pressed in the app:

1 → Relay ON

0 → Relay OFF

Since the relay is Active LOW, the signal is inverted in the code.

🚀 Applications

Home automation

Smart switches

IoT-based appliance control

Remote lighting systems.
