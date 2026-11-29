#include "Led.h"
#include "Led_I.h"

void LedInit()
{
	ledLastChange = HAL_GetTick();
}

void LedSetFrequency(uint8_t hz)
{
    ledFrequency = hz;
}

void LedBlink()
{
	uint8_t halfPeriod;

	if(ledFrequency == 0) return;

	halfPeriod = 1000 / (2 * ledFrequency);

	 if (HAL_GetTick() - ledLastChange >= halfPeriod)
	    {
	        HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
	        ledLastChange = HAL_GetTick();
	    }
}
