#include "index.h"
#include "./projectorRoutes/projectorRoutes.h"
#include "./statusRoutes/statusRoutes.h"
#include "./lightsRoutes/lightsRoutes.h"

void IndexRoutes::registerAll(WebServer& server) {
    LightsRoutes::registerRoutes(server);
    ProjectorRoutes::registerRoutes(server);
    StatusRoutes::registerRoutes(server);

    
}