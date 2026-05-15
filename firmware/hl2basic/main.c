#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/spi.h"
#include "hl2ioboard.h"

// Simple SSD1306 SPI driver (minimal for 256x64 test)
void oled_command(uint8_t cmd) {
    gpio_put(OLED_DC, 0);
    gpio_put(OLED_CS, 0);
    spi_write_blocking(spi0, &cmd, 1);
    gpio_put(OLED_CS, 1);
}

void oled_data(uint8_t *data, uint16_t len) {
    gpio_put(OLED_DC, 1);
    gpio_put(OLED_CS, 0);
    spi_write_blocking(spi0, data, len);
    gpio_put(OLED_CS, 1);
}

int main() {
    stdio_init_all();
    printf("HL2 Basic Breadboard Test Starting...\n");

    // Initialize SPI0 for OLED
    spi_init(spi0, 4000 * 1000);
    gpio_set_function(OLED_SCK,  GPIO_FUNC_SPI);
    gpio_set_function(OLED_MOSI, GPIO_FUNC_SPI);

    // Control pins
    gpio_init(OLED_DC);  gpio_set_dir(OLED_DC, GPIO_OUT);
    gpio_init(OLED_RST); gpio_set_dir(OLED_RST, GPIO_OUT);
    gpio_init(OLED_CS);  gpio_set_dir(OLED_CS, GPIO_OUT);

    gpio_put(OLED_CS, 1);
    gpio_put(OLED_RST, 0);
    sleep_ms(100);
    gpio_put(OLED_RST, 1);
    sleep_ms(100);

    // Basic OLED init sequence (for most 256x64 SSD1306/SH1106)
    oled_command(0xAE); // Display off
    oled_command(0xD5); oled_command(0x80); // Clock
    oled_command(0xA8); oled_command(0x3F); // Multiplex
    oled_command(0xD3); oled_command(0x00); // Offset
    oled_command(0x40); // Start line
    oled_command(0x8D); oled_command(0x14); // Charge pump
    oled_command(0x20); oled_command(0x00); // Memory mode
    oled_command(0xA1); // Segment remap
    oled_command(0xC8); // COM scan
    oled_command(0xDA); oled_command(0x12); // COM pins
    oled_command(0x81); oled_command(0xCF); // Contrast
    oled_command(0xD9); oled_command(0xF1); // Precharge
    oled_command(0xDB); oled_command(0x40); // VCOM
    oled_command(0xA4); // Normal display
    oled_command(0xA6); // Normal
    oled_command(0xAF); // Display on

    printf("OLED Initialized!\n");

    while (true) {
        printf("Test running - check OLED\n");
        sleep_ms(1000);
    }
}