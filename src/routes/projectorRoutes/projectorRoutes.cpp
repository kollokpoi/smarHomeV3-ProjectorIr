#include "projectorRoutes.h"
#include "../../controllers/projectorController.h"

void ProjectorRoutes::registerRoutes(WebServer& server) {
    server.on("/projector", HTTP_OPTIONS, [&server]() { ProjectorController::handleCommand(server); });
    server.on("/projector", HTTP_POST, [&server]() { ProjectorController::handleCommand(server); });
}