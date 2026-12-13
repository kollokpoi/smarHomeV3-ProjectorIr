#include "projectorService.h"
#include <cstring>
#include <Arduino.h>
#include <structs/ProjectorCommand/IrCommand.h>
#include <structs/Input/Input.h>
#include <structs/App/App.h>
#include "../irService/irService.h"

void ProjectorService::goHome()
{
    IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "home");
    IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "home");
}

void ProjectorService::switchInput(uint8_t inputIndex)
{
    goHome();
    IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "input");
    delay(1000);

    switch (inputIndex)
    {
    case 0:
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "bottom");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
        break;
    case 1:
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "bottom");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "bottom");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
        break;
    case 2:
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "top");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "top");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
        break;
    case 3:
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "top");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
        break;
    case 4:
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "input");
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
        break;
    }
}

void ProjectorService::openInput(const char *input)
{
    for (uint8_t i = 0; i < INPUTS_COUNT; i++)
    {
        if (strcmp(inputs[i].name, input) == 0)
        {
            switchInput(i);
            return;
        }
    }
}

bool ProjectorService::findAppPosition(const char *appName, uint8_t *row, uint8_t *col)
{
    for (uint8_t i = 0; i < APP_ROWS; i++)
    {
        for (uint8_t j = 0; j < APP_COLS; j++)
        {
            if (apps[i][j][0] != '\0' && strcmp(apps[i][j], appName) == 0)
            {
                *row = i;
                *col = j;
                return true;
            }
        }
    }
    return false;
}

void ProjectorService::openApp(const char *appName)
{
    uint8_t row, col;
    if (!findAppPosition(appName, &row, &col))
    {
        Serial.printf("App not found: %s\n", appName);
        return;
    }

    goHome();
    delay(1000);

    for (uint8_t i = 0; i < row; i++)
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "bottom");
    for (uint8_t i = 0; i < col; i++)
        IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "right");
    IrService::sendIRCommand(irCommands, COMMANDS_COUNT, "ok");
}