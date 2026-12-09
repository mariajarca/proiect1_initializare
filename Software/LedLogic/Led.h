#ifndef _LED_H_
#define _LED_H_

#include <stdint.h>

void LedInit();
void LedBlinkLink();
void LedSetFrequency(uint32_t hz);
void LedOff();
void LedTask();

#endif
