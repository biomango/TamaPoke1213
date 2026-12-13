#pragma once

// Pines oficiales de la Waveshare ESP32-S3-Touch-AMOLED-1.75
// Fuente: github.com/waveshareteam/ESP32-S3-Touch-AMOLED-1.75 (libraries/Mylibrary/pin_config.h)

#define XPOWERS_CHIP_AXP2101

// Pantalla AMOLED 466x466, driver CO5300 por QSPI
#define LCD_SDIO0 4
#define LCD_SDIO1 5
#define LCD_SDIO2 6
#define LCD_SDIO3 7
#define LCD_SCLK 38
#define LCD_CS 12
#define LCD_RESET 39
#define LCD_WIDTH 466
#define LCD_HEIGHT 466
#define LCD_ROTATION 0

// Táctil capacitivo por I2C:
//   - Pantalla de reemplazo H0175Y003AMT003: CST820 (0x15, driver TouchDrvCST816)
//   - Panel original Waveshare 1.75: CST9217 (0x5A, driver TouchDrvCST92xx)
#define IIC_SDA 15
#define IIC_SCL 14
#define TP_INT 11
#define TP_RESET 40
#define TOUCH_ADDR_CST820  0x15
#define TOUCH_ADDR_CST9217 0x5A
// Orientacion tactil por controlador:
//   - H0175Y003AMT003 (CST820): origen alineado con CO5300 (sin espejo)
//   - Panel original Waveshare 1.75 (CST9217): montado girado 180° (espejo X/Y)
#define TOUCH_CST820_MIRROR_X  false
#define TOUCH_CST820_MIRROR_Y  false
#define TOUCH_CST9217_MIRROR_X true
#define TOUCH_CST9217_MIRROR_Y true

// Audio ES8311. NOTA: el MCLK real es GPIO42 (verificado en placa con el
// proyecto PlaneRadar2.0); el 16 que figuraba era erroneo. Aun asi el codec se
// configura con reloj derivado del BCLK, asi que el MCLK apenas importa.
#define I2S_MCK_IO 42
#define I2S_BCK_IO 9
#define I2S_DI_IO 10
#define I2S_WS_IO 45
#define I2S_DO_IO 8
#define PA 46

// Ranura TF (no usada todavía)
#define SDMMC_CLK 2
#define SDMMC_CMD 1
#define SDMMC_DATA 3
#define SDMMC_CS 41
