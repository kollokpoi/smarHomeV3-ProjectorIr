#include "wifiService.h"
#include <WiFi.h>
#include <Arduino.h>
#include <config.h>

void WifiService::setup() {
    WiFi.config(STATIC_IP, GATEWAY, SUBNET);
    WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

    Serial.print("Connecting to WiFi");
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }
    Serial.printf("\nWiFi connected. IP: %s\n", WiFi.localIP().toString().c_str());
}

String WifiService::getIP() { return WiFi.localIP().toString(); }
String WifiService::getSSID() { return WiFi.SSID(); }
int WifiService::getRSSI() { return WiFi.RSSI(); }