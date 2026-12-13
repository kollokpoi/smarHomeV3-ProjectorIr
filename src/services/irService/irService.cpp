#include <Arduino.h>
#include <IRsend.h>
#include <config.h>
#include "irService.h"

static IRsend irsend(IR_SEND_PIN);

void IrService::setup() {
    irsend.begin();
}

void IrService::sendIRCode(uint32_t code)
{
    irsend.sendNEC(code, 32);
    delay(IR_DELAY);
}

uint32_t IrService::findIRCode(const IrCommand irCommands[], uint8_t count, const char *command)
{
    for (uint8_t i = 0; i < count; i++)
    {
        if (strcmp(irCommands[i].name, command) == 0)
        {
            return irCommands[i].code;
        }
    }
    return 0;
}

void IrService::sendIRCommand(const IrCommand irCommands[], uint8_t count, const char *command)
{
    uint32_t code = IrService::findIRCode(irCommands, COMMANDS_COUNT, command);
    if (code != 0)
    {
        IrService::sendIRCode(code);
    }
}