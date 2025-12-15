/**
 * @file main.cpp
 * @author Forairaaaaa
 * @brief
 * @version 0.1
 * @date 2025-12-15
 *
 * @copyright Copyright (c) 2025
 *
 */
#include "utils/m5gfx_wrapper.hpp"
#include <M5GFX.h>

using namespace m5gfx;

void setup()
{
    create_window(502, 321);

    for (auto color : {TFT_RED, TFT_GREEN, TFT_BLUE}) {
        display.fillScreen(color);
        delay(1000);
    }
}

void loop()
{
    display.fillCircle(rand() % display.width(), rand() % display.height(), 16, rand());
    // delay(10);
}
