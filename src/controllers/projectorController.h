#pragma once
#include <WebServer.h>

class ProjectorController
{
    public:
        static void handleCommand(WebServer &server);
        static void handleStatus(WebServer &server);
};