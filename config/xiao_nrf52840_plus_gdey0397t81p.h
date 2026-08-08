// Configuration for Seeed Studio XIAO nRF52840 Plus with GDEY0397T81P display
// Display: 3.97" E-Ink, 800x480, SSD1677 controller, SPI interface
//
// Pin assignments for XIAO nRF52840 Plus:
// - SPI0: D8 (SCK), D9 (MISO), D10 (MOSI)
// - I2C: D4 (SDA), D5 (SCL)
// - UART: D6 (TX), D7 (RX)
// - Additional SPI1: D17 (SCK1), D18 (MISO1), D19 (MOSI1)
// - Battery ADC: D16 (AIN7_BAT)
// - User LED: P0.26 (Red), P0.06 (Blue), P0.30 (Green)

#pragma once

#include <stdint.h>

// Display configuration
#define DISPLAY_WIDTH 800
#define DISPLAY_HEIGHT 480
#define DISPLAY_CONTROLLER "SSD1677"

// SPI interface for display (using SPI0)
#define EPD_SCLK 8   // D8 - SPI Clock
#define EPD_MISO 9   // D9 - SPI MISO
#define EPD_MOSI 10  // D10 - SPI MOSI
#define EPD_CS 11     // D11 - Chip Select (custom assignment)
#define EPD_DC 12     // D12 - Data/Command
#define EPD_RST 13    // D13 - Reset
#define EPD_BUSY 14   // D14 - Busy

// Display power control
#define EPD_POWER_ENABLE 15  // D15 - Display power enable

// SD Card configuration (using SPI1 for SD card to avoid conflict)
#define SD_SCLK 17    // D17 - SPI1 Clock
#define SD_MISO 18    // D18 - SPI1 MISO
#define SD_MOSI 19    // D19 - SPI1 MOSI
#define SD_CS 20       // Custom pin for SD CS (not on XIAO, would need external wiring)
#define SD_POWER_ENABLE -1  // No power control for SD

// Input buttons (using available GPIOs)
// XIAO nRF52840 Plus has limited buttons, we'll use some GPIOs for buttons
#define BTN_UP 2       // D2
#define BTN_DOWN 3     // D3
#define BTN_LEFT 4     // D4 (shared with I2C SDA)
#define BTN_RIGHT 5    // D5 (shared with I2C SCL)
#define BTN_CONFIRM 6  // D6 (shared with UART TX)
#define BTN_BACK 7     // D7 (shared with UART RX)

// Power button
#define BTN_POWER 1    // D1

// Battery monitoring
#define BAT_ADC_PIN 16  // D16 - AIN7_BAT for battery voltage reading
#define BAT_ADC_ENABLE_PIN -1  // No separate enable pin

// USB detection
#define USB_DETECT_PIN -1  // No USB detect pin on XIAO nRF52840 Plus

// LED configuration
#define LED_RED 26    // P0.26 - User LED Red
#define LED_GREEN 30  // P0.30 - User LED Green
#define LED_BLUE 6    // P0.06 - User LED Blue

// I2C configuration (for potential sensors)
#define I2C_SDA 4     // D4
#define I2C_SCL 5     // D5

// UART configuration
#define UART_TX 6     // D6
#define UART_RX 7     // D7

// Touch screen (not available on base XIAO nRF52840 Plus, would need external controller)
#define TOUCH_ENABLED 0

// Frontlight (not available on base XIAO nRF52840 Plus)
#define FRONTLIGHT_ENABLED 0

// Audio (not available on base XIAO nRF52840 Plus)
#define AUDIO_ENABLED 0

// SPI frequency for display
#define EPD_SPI_FREQUENCY 40000000  // 40 MHz

// SD Card SPI frequency
#define SD_SPI_FREQUENCY 20000000  // 20 MHz

// Display orientation
#define DISPLAY_ROTATION 0  // 0 = portrait, 1 = landscape, 2 = portrait flipped, 3 = landscape flipped

// Note: The GDEY0397T81P uses SSD1677 controller which is already supported in the FreeInk SDK
// The pin assignments above are suggestions and may need to be adjusted based on:
// 1. Actual wiring of the display to the XIAO nRF52840 Plus
// 2. Availability of pins (some pins have multiple functions)
// 3. Need for additional peripherals (SD card, sensors, etc.)
