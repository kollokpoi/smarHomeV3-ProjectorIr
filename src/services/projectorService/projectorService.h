#pragma once
#include <cstdint>

class ProjectorService {
public:
    static void goHome();
    static void switchInput(uint8_t inputIndex);
    static void openInput(const char* input);
    static void openApp(const char* appName);
    static bool findAppPosition(const char* appName, uint8_t* row, uint8_t* col);
};