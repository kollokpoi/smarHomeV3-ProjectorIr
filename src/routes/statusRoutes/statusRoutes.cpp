#include "statusRoutes.h"
#include <ArduinoJson.h>
#include <controllers/projectorController.h>
#include <services/wifiService/wifiService.h>

void StatusRoutes::registerRoutes(WebServer &server)
{
    server.on("/status", HTTP_GET, [&server]()
    { 
        ProjectorController::handleStatus(server); 

        StaticJsonDocument<256> doc;
        doc["status"] = "ok";
        doc["ip"] = WifiService::getIP();
        doc["ssid"] = WifiService::getSSID();
        doc["rssi"] = WifiService::getRSSI();

        String response;
        serializeJson(doc, response);
        server.send(200, "application/json", response); 
    });
}