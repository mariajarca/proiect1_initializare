#include "Button.h"
#include "Button_I.h"

//void ButtonToggleLink()
//{
//		button1 = HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13);
//		if(button1 && wait) wait = 0;
//		if(!button1){
//			HAL_Delay(80);
//			button2 = HAL_GPIO_ReadPin(GPIOC,GPIO_PIN_13);
//			if(button1 == button2 && !wait){
//				HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5);
//				wait = 1;
//			}
//		}
//}

int ButtonIsPressed()
{
	buttonState = HAL_GPIO_ReadPin(GPIOC, GPIO_PIN_13);

	    if (buttonState == 0)
	    {
	        return 1;
	    }
	return 0;
}
