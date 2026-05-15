#ifndef HL2IOBOARD_H
#define HL2IOBOARD_H

#include "hardware/gpio.h"

// ====================== PICO GPIO DEFINITIONS (from your schematic) ======================

// I2C Bus (to HL2 + MCP23008)
#define I2C_SDA         0
#define I2C_SCL         1

// OLED Display (SPI - 256x64)
#define OLED_DC         2
#define OLED_RST        3
#define OLED_CS         4
#define OLED_SCK        5
#define OLED_MOSI       6

// Fan PWM
#define FAN_PWM         7

// HF/LF Band Switch
#define HF_LF_SWITCH    8

// LF Filter Controls (to ULN2003 U6)
#define LF_2200M        9
#define LF_630M        10

// RX / PureSignal Switches
#define RX_PS_SWITCH   11   // or whatever pin you assigned

// INTTR / EXTTR
#define INTTR_PIN      12
#define EXTTR_PIN      13   // GPIO13 drives EXTTR to HL2

// Other available GPIOs (for future use)
#define GPIO14         14
#define GPIO15         15

#endif