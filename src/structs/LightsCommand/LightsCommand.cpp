#include "LightsCommand.h"

const uint8_t LIGHTS_COMMANDS_COUNT = 13;
const IrCommand lightsIrCommands[LIGHTS_COMMANDS_COUNT] = {
    {"turnOn", 0xFF629D}, {"conv", 0xFFA25D}, {"colder", 0xFFE01F}, 
    {"hotter", 0xFF906F}, {"lightUp", 0xFF02FD}, {"lightDown", 0xFF9867},
    {"darkMode", 0xFFA857}, {"r", 0xFF38C}, {"g", 0xFFCA35},
    {"b", 0xFF4AB5}, {"rgbPause", 0xFF30CF}, {"jump", 0xFF7A85},
    {"slow", 0xFF18E7}
};