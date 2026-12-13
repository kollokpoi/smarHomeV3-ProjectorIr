#pragma once
#include <Arduino.h>

class WifiService {
public:
    static void setup();
    static String getIP();
    static String getSSID();
    static int getRSSI();
};