#ifndef _LED_I_H_
#define _LED_I_H_

#include <stdint.h>
#include "stm32f0xx_hal.h"

uint32_t ledFrequency = 2;
uint32_t ledLastChange = 0;
uint32_t ledHalfPeriod = 250;

#endif
