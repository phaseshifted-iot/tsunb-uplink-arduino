/*
 * Display Configuration for Arduino Nesso N1
 * 
 * Colors and layout definitions for the Nesso N1's color TFT display.
 * This file contains display-specific configuration.
 * 
 * Display: ST7789 TFT LCD (240x135 pixels) via M5GFX
 * Connection: Shared SPI bus with SX1262 radio module
 * 
 * Part of the tsunb-uplink-arduino examples
 * For educational and demonstration purposes only
 */

#ifndef NESSON1_DISPLAYCONFIG_H_
#define NESSON1_DISPLAYCONFIG_H_

#include <stdint.h>

namespace TsUnbLib {
namespace NessoN1 {

// ============================================================================
// DISPLAY DIMENSIONS
// ============================================================================
// M5GFX auto-detects display dimensions via Arduino_Nesso_N1.h board config

struct DisplayDimensions {
    static constexpr uint16_t WIDTH = 240;
    static constexpr uint16_t HEIGHT = 135;
};

// ============================================================================
// COLOR DEFINITIONS (RGB565 format)
// ============================================================================

struct Colors {
    static constexpr uint16_t BLACK       = 0x0000;
    static constexpr uint16_t WHITE       = 0xFFFF;
    static constexpr uint16_t RED         = 0xF800;
    static constexpr uint16_t GREEN       = 0x07E0;
    static constexpr uint16_t BLUE        = 0x001F;
    static constexpr uint16_t CYAN        = 0x07FF;
    static constexpr uint16_t MAGENTA     = 0xF81F;
    static constexpr uint16_t YELLOW      = 0xFFE0;
    static constexpr uint16_t ORANGE      = 0xFD20;
    static constexpr uint16_t DARK_GRAY   = 0x39E7;
    static constexpr uint16_t LIGHT_GRAY  = 0xBDF7;
};

// ============================================================================
// LAYOUT CONFIGURATION
// ============================================================================

struct Layout {
    // Status area (top of screen)
    static constexpr int16_t STATUS_Y = 15;
    static constexpr int16_t STATUS_LINE_HEIGHT = 18;
    
    // Countdown area (bottom of screen)
    static constexpr int16_t COUNTDOWN_Y = DisplayDimensions::HEIGHT - 40;
};

} // namespace NessoN1
} // namespace TsUnbLib

#endif // NESSON1_DISPLAYCONFIG_H_
