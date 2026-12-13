#pragma once
#include <cstdint>
#include <structs/ProjectorCommand/IrCommand.h>

class IrService
{
public:
    static void setup();
    static void sendIRCode(uint32_t code);
    static uint32_t findIRCode(const IrCommand irCommands[], uint8_t count, const char *command);
    static void sendIRCommand(const IrCommand irCommands[], uint8_t count, const char *command);
};