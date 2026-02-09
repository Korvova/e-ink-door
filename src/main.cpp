#include <Arduino.h>
#include <SPI.h>
#include "TFT_eSPI.h"

#ifdef EPAPER_ENABLE
EPaper epaper;
#endif

void setup() {
    Serial.begin(115200);
    Serial.println("E-Ink Door Display starting...");

#ifdef EPAPER_ENABLE
    epaper.begin();
    epaper.fillScreen(TFT_WHITE);
    epaper.setTextColor(TFT_BLACK, TFT_WHITE);

    // Large title — "Privet RMS" centered on 800x480 screen
    epaper.setTextDatum(MC_DATUM);
    epaper.setFreeFont(&FreeSansBold24pt7b);
    epaper.drawString("Privet RMS", 400, 200);

    // Subtitle
    epaper.setFreeFont(&FreeSans12pt7b);
    epaper.drawString("e-ink-door v0.1", 400, 280);

    // Refresh e-paper
    epaper.update();

    Serial.println("Display updated!");
#else
    Serial.println("ERROR: EPAPER_ENABLE not defined!");
#endif
}

void loop() {
    // E-paper retains image without power, nothing to do
    delay(60000);
}
