#define RG_TARGET_NAME             "CYBERDECK"

// Storage (Explicit VSPI SD Card Pins: MISO=19, MOSI=23, CLK=18, CS=5)
#define RG_STORAGE_DRIVER          1
#define RG_STORAGE_HOST            SPI2_HOST
#define RG_STORAGE_SPEED           SDMMC_FREQ_DEFAULT
#define RG_STORAGE_ROOT            "/sd"
#define RG_GPIO_SDSPI_MISO         GPIO_NUM_19
#define RG_GPIO_SDSPI_MOSI         GPIO_NUM_23
#define RG_GPIO_SDSPI_CLK          GPIO_NUM_18
#define RG_GPIO_SDSPI_CS           GPIO_NUM_5

// Video (1.54" ST7789 240x320 GRAM -> 240x240 Landscape Rotation 3 with 80px X-Offset)
#define RG_SCREEN_DRIVER           0
#define RG_SCREEN_HOST             SPI2_HOST
#define RG_SCREEN_SPEED            SPI_MASTER_FREQ_40M
#define RG_SCREEN_TYPE             1
#define RG_SCREEN_WIDTH            240
#define RG_SCREEN_HEIGHT           240
#define RG_SCREEN_ROTATE           0
#define RG_SCREEN_VISIBLE_AREA     {80, 0, 0, 0}
#define RG_SCREEN_SAFE_AREA        {0, 0, 0, 0}
#define RG_SCREEN_INIT()                                                                                         \
    ILI9341_CMD(0x36, 0xA0);                                                                                     \
    ILI9341_CMD(0x3A, 0x55);                                                                                     \
    ILI9341_CMD(0x21);                                                                                           \
    ILI9341_CMD(0x11);                                                                                           \
    ILI9341_CMD(0x29);

// Input (8 Digital Active-LOW Buttons, ADC Disabled so it never auto-scrolls)
#define RG_GAMEPAD_ADC_MAP {}
#define RG_GAMEPAD_GPIO_MAP {\
    {RG_KEY_UP,     GPIO_NUM_27, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_DOWN,   GPIO_NUM_26, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_LEFT,   GPIO_NUM_25, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_RIGHT,  GPIO_NUM_33, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_A,      GPIO_NUM_16, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_B,      GPIO_NUM_17, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_START,  GPIO_NUM_13, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_SELECT, GPIO_NUM_21, GPIO_PULLUP_ONLY, 0},\
    {RG_KEY_MENU,   GPIO_NUM_13, GPIO_PULLUP_ONLY, 0},\
}

// SPI Bus & Screen Pins
#define RG_GPIO_LCD_MISO           GPIO_NUM_19
#define RG_GPIO_LCD_MOSI           GPIO_NUM_23
#define RG_GPIO_LCD_CLK            GPIO_NUM_18
#define RG_GPIO_LCD_CS             GPIO_NUM_15
#define RG_GPIO_LCD_DC             GPIO_NUM_2
#define RG_GPIO_LCD_BCKL           GPIO_NUM_32
#define RG_GPIO_LCD_RST            GPIO_NUM_4
