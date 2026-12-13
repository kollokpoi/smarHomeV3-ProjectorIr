#include "IrCommand.h"

const uint8_t COMMANDS_COUNT = 32;
const IrCommand irCommands[COMMANDS_COUNT] = {
    {"turnOn", 0x232A25D}, {"mute", 0x232629D}, {"pause", 0x232A05F}, {"past", 0x23202FD}, {"next", 0x23222DD}, {"video", 0x232C23D}, {"picture", 0x23240BF}, {"scrollLeft", 0x2326A95}, {"scrollRight", 0x232D22D}, {"rotate", 0x232609F}, {"input", 0x23228D7}, {"home", 0x232E817}, {"top", 0x232906F}, {"left", 0x232E01F}, {"ok", 0x232E21D}, {"right", 0x2329867}, {"bottom", 0x232A857}, {"menu", 0x2326897}, {"back", 0x232B04F}, {"1", 0x23230CF}, {"2", 0x23218E7}, {"3", 0x2327A85}, {"4", 0x23210EF}, {"5", 0x23238C7}, {"6", 0x2325AA5}, {"7", 0x23242BD}, {"8", 0x2324AB5}, {"9", 0x23252AD}, {"minusvolume", 0x232C837}, {"0", 0x232708F}, {"plusvolume", 0x23220DF}};