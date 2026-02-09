#ifndef _DRIVER_H_
#define _DRIVER_H_

// Seeed Studio XIAO ESP32-S3 + 7.5" monochrome ePaper (UC8179, 800x480)
// Main defines are in platformio.ini build_flags:
//   BOARD_SCREEN_COMBO=502
//   USE_XIAO_EPAPER_DISPLAY_BOARD_EE04

#ifndef BOARD_SCREEN_COMBO
#define BOARD_SCREEN_COMBO 502
#endif

#ifndef USE_XIAO_EPAPER_DISPLAY_BOARD_EE04
#define USE_XIAO_EPAPER_DISPLAY_BOARD_EE04
#endif

#endif
