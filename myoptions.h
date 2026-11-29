#ifndef myoptions_h
#define myoptions_h

/*        ************************************************************************      */
/*        *        This file must be in the root folder of the sketch !!!        *      */
/*        ************************************************************************      */
/*        . . .  CHECK options.h for full options, examples, and overrides   . . .      */

// ESP32-S3-DevKitC-1 N4R2 (4MB Flash 2MB PSRAM)
// Display: SSD1306 (I2C OLED)
// Audio Decoder: I2S (PCM I2S Decoder)
//
//            |----------|
//        3V3 |          | G
//        3V3 |          | 43
//         -1 |          | 44
//  I2C_SDA 4 |          | 1 I2S_LRC
//  I2C_SCL 5 |          | 2 I2S_DOUT
// BTN_PLAY 6 |          | 42
//   BTN_UP 7 |          | 41
//         15 |          | 40
//         16 |          | 39
//         17 |          | 38
//         18 |          | 37
// BTN_DOWN 8 |          | 36
// I2S_BCLK 3 |          | 35
//         46 |          | 0
//          9 |          | 45
//         10 |          | 48 RGB_LED_PIN
//         11 |          | 47
//         12 |          | 21
//         13 |          | 20
//         14 |          | 19
//         5V |          | G
//          G |          | G
//            |----------|


/* --- Firmware File --- */
#define FIRMWARE_NAME        "KAnKriSh" /* your ehRadio's name */

/* --- Display --- */
#define DSP_MODEL            DSP_SSD1306
#define I2C_SDA              4
#define I2C_SCL              5

/* --- Audio Decoder --- */
#define I2S_DOUT             2
#define I2S_BCLK             3
#define I2S_LRC              1

/* --- Inputs --- */
#define BTN_PLAY             6
#define BTN_UP               7
#define BTN_DOWN             8

/* --- Peripherals and Build Options --- */
#define RGB_LED_PIN          48

#endif // myoptions_h
