#include "wave.h"

const int leds[] = {3, 5, 6};

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  wave(0, 1, 2);
}