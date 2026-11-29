#ifndef _LED_H_
#define _LED_H_

#include <stdint.h>

void LedInit();
void LedBlink();
void LedSetFrequency(uint8_t hz);

#endif
