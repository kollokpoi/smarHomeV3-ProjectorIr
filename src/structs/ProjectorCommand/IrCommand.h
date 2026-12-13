#pragma once
#include <cstdint>

struct IrCommand {
    const char* name;
    uint32_t code;
};

extern const IrCommand irCommands[];
extern const uint8_t COMMANDS_COUNT;