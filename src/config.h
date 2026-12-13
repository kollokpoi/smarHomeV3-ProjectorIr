#pragma once
#include <IPAddress.h>

// WiFi
#define WIFI_SSID "kollokpoi"
#define WIFI_PASSWORD "12332155"
#define STATIC_IP IPAddress(192, 168, 0, 15)
#define GATEWAY IPAddress(192, 168, 0, 1)
#define SUBNET IPAddress(255, 255, 255, 0)

// Пины
#define IR_RECV_PIN 35
#define IR_SEND_PIN 32
#define LED_PIN 2

// IR
#define IR_DELAY 100