#include <LedControl.h>

// DIN, CLK, CS, Number of Devices
LedControl lc = LedControl(11, 13, 10, 1);

byte heart[8] = {
  B01100110,
  B11111111,
  B11111111,
  B11111111,
  B01111110,
  B00111100,
  B00011000,
  B00000000
};

byte smile[8] = {
  B00111100,
  B01000010,
  B10100101,
  B10000001,
  B10100101,
  B10011001,
  B01000010,
  B00111100
};

void setup() {

  lc.shutdown(0, false);
  lc.setIntensity(0, 8);
  lc.clearDisplay(0);
}

void loop() {

  // Display Heart
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, heart[i]);
  }

  delay(2000);

  lc.clearDisplay(0);

  // Display Smile
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, smile[i]);
  }

  delay(2000);

  lc.clearDisplay(0);
}