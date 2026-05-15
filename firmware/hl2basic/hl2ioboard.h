#ifndef HL2IOBOARD_H
#define HL2IOBOARD_H

#include "hardware/gpio.h"

// ====================== PICO GPIO DEFINITIONS (from your schematic) ======================

// I2C Bus (to HL2 + MCP23008)
#define I2C_SDA         14
#define I2C_SCL         15

//I2C On board Bus (MCP23017)
#define I2C_SDA_P      7
#define I2C_SCL_P      6

// OLED Display (SPI - 256x64)
#define OLED_DC         2
#define OLED_RST        0
#define OLED_CS         1
#define OLED_SCK        3
#define OLED_MOSI       4

// Fan PWM
#define FAN_PWM         5

// INTTR / EXTTR
#define INTTR_PIN      16   // Monitor status of INTTR from HL2
#define EXTTR_PIN      13   // EXTTR drives to HL2

// Other available GPIOs (for future use)
#define GPIO8          8
#define GPIO10         10
#define GPIO11         11
#define GPIO12         12
#define GPIO17         17
#define GPIO18         18
#define GPIO19         19
#define GPIO20         20
#define GPIO21         21
#define GPIO22         22
#define GPIO25_LED     25   //LED On PICO
#define GPIO26         26
#define GPIO27         27
#define GPIO28         28

#endif