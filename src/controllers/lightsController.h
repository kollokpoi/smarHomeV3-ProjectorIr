#pragma once
#include <WebServer.h>

class LightsController
{
    public:
        static void handleCommand(WebServer &server);
};