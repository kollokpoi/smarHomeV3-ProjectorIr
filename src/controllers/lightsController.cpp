#include "lightsController.h"
#include <ArduinoJson.h>
#include <Arduino.h>
#include <services/wifiService/wifiService.h>
#include <services/irService/irService.h>
#include <structs/LightsCommand/LightsCommand.h>


void LightsController::handleCommand(WebServer &server)
{
    server.sendHeader("Access-Control-Allow-Origin", "*");
    server.sendHeader("Access-Control-Allow-Methods", "POST, GET, OPTIONS");
    server.sendHeader("Access-Control-Allow-Headers", "Content-Type");

    if (server.method() == HTTP_OPTIONS)
    {
        server.send(200);
        return;
    }

    if (server.args() > 0)
    {
        server.send(200, "application/json", "{\"success\":true}");
        for (int i = 0; i < server.args(); i++)
        {
            String name = server.argName(i);
            String value = server.arg(i);

            if (name == "delay")
                delay(value.toInt());
            else
                IrService::sendIRCommand(lightsIrCommands, LIGHTS_COMMANDS_COUNT, name.c_str());
        }
    }
    else
    {
        server.send(400, "application/json", "{\"success\":false,\"error\":\"No parameters\"}");
    }
}