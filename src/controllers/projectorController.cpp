#include "projectorController.h"
#include <ArduinoJson.h>
#include <Arduino.h>
#include <services/projectorService/projectorService.h>
#include <services/wifiService/wifiService.h>
#include <services/irService/irService.h>

void ProjectorController::handleCommand(WebServer &server)
{
    server.sendHeader("Access-Control-Allow-Origin", "*");
    server.sendHeader("Access-Control-Allow-Methods", "POST, GET, OPTIONS");
    server.sendHeader("Access-Control-Allow-Headers", "Content-Type");

    if (server.method() == HTTP_OPTIONS)
    {
        server.send(200);
        return;
    }

    Serial.print("projector ");
    Serial.println(server.args());

    if (server.args() > 0)
    {
        server.send(200, "application/json", "{\"success\":true}");
        for (int i = 0; i < server.args(); i++)
        {
            String name = server.argName(i);
            String value = server.arg(i);

            if (name == "goHome")
                ProjectorService::goHome();
            else if (name == "openApp")
                ProjectorService::openApp(value.c_str());
            else if (name == "input")
                ProjectorService::openInput(value.c_str());
            else if (name == "delay")
                delay(value.toInt());
            else
                IrService::sendIRCommand(irCommands, COMMANDS_COUNT, name.c_str());
        }
    }
    else
    {
        server.send(400, "application/json", "{\"success\":false,\"error\":\"No parameters\"}");
    }
}

void ProjectorController::handleStatus(WebServer &server)
{
    StaticJsonDocument<256> doc;
    doc["status"] = "ok";
    doc["ip"] = WifiService::getIP();
    doc["ssid"] = WifiService::getSSID();
    doc["rssi"] = WifiService::getRSSI();

    String response;
    serializeJson(doc, response);
    server.send(200, "application/json", response);
}
