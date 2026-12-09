#include "Button.h"
#include "Button_I.h"

extern uint8_t blinkOn;

uint8_t ButtonToggleLink()
{
	uint8_t pressed = 0;

	button1 = HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13);
	if(button1 && wait) wait = 0;
	if(!button1){
		HAL_Delay(80);
		button2 = HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13);
		if(button1 == button2 && !wait){
			pressed = 1;
			wait = 1;
		}
	}
	return pressed;
}

void ButtonTask()
{
	if(ButtonToggleLink())
		blinkOn = !blinkOn;
}