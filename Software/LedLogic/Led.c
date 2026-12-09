#include "Led.h"
#include "Led_I.h"

extern uint8_t blinkOn;

void LedInit()
{
	ledLastChange = HAL_GetTick();
	LedSetFrequency(ledFrequency);
}

void LedSetFrequency(uint32_t hz)
{
	if(hz == 0) return;
	ledFrequency = hz;
	ledHalfPeriod = 1000 / (2 * ledFrequency);
}

void LedBlinkLink()
{
	if(HAL_GetTick() - ledLastChange >= ledHalfPeriod){
		HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
		ledLastChange = HAL_GetTick();
	}
}

void LedOff()
{
	HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
}

void LedTask()
{
	if(blinkOn)
		LedBlinkLink();
	else
		LedOff();
}