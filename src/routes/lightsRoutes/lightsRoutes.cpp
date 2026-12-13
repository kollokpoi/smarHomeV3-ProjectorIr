
#include "lightsRoutes.h"
#include <controllers/lightsController.h>

void LightsRoutes::registerRoutes(WebServer& server) {
    server.on("/lighter", HTTP_OPTIONS, [&server]() { LightsController::handleCommand(server); });
    server.on("/lighter", HTTP_POST, [&server]() { LightsController::handleCommand(server); });
}