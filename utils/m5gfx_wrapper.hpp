/**
 * @file m5gfx_wrapper.hpp
 * @author Forairaaaaa
 * @brief
 * @version 0.1
 * @date 2025-12-15
 *
 * @copyright Copyright (c) 2025
 *
 */
// https://github.com/m5stack/M5GFX/blob/master/examples/PlatformIO_SDL/src/user_code.cpp
// https://github.com/m5stack/M5GFX/blob/master/src/M5GFX.cpp#L2281
#pragma once
#include <M5GFX.h>

namespace m5gfx {

static M5GFX display;

inline void create_window(int width, int height)
{
    auto panel = new lgfx::Panel_sdl();
    auto config = panel->config();

    config.memory_width = width;
    config.panel_width = width;
    config.memory_height = height;
    config.panel_height = height;
    config.bus_shared = false;

    panel->config(config);
    panel->setWindowTitle("M5GFX Simulator");
    panel->setScaling(1, 1);

    auto touch = new lgfx::Touch_sdl();
    {
        auto cfg = touch->config();
        cfg.x_min = 0;
        cfg.x_max = width - 1;
        cfg.y_min = 0;
        cfg.y_max = height - 1;
        cfg.bus_shared = false;
        touch->config(cfg);
        panel->touch(touch);
        //    float affine[6] = { 1, 0, 0, 0, 1, 0 };
        //    panel->setCalibrateAffine(affine);
    }

    display.init(panel);
}

} // namespace m5gfx
