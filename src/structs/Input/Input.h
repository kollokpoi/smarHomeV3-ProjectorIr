#pragma once
#include <cstdint>

struct Input {
    const char* name;
    uint8_t value;
};

extern const Input inputs[];
extern const uint8_t INPUTS_COUNT;