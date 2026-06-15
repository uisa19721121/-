#ifndef WAVE_H
#define WAVE_H

#include <Arduino.h>

extern const int leds[];
#define s 50

void wave(int a, int b, int c) {
  analogWrite(leds[a], 255);
  delay(s);

  analogWrite(leds[b], 255);
  delay(s);

  analogWrite(leds[c], 255);
  delay(s);

  analogWrite(leds[a], 0);
  delay(s);

  analogWrite(leds[b], 0);
  delay(s);

  analogWrite(leds[c], 0);
  delay(s);
}

#endif