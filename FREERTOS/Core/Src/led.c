#include "led.h"

uint16_t volatile mode=1;

void LED(void *argument)
{
	while(1)
	{
		switch(mode)
		{
			case 1:
				HAL_GPIO_TogglePin(GPIOB,GPIO_PIN_12);
        vTaskDelay(500);
				break;
			case 2:
				HAL_GPIO_WritePin(GPIOB,GPIO_PIN_12, GPIO_PIN_SET);
				vTaskDelay(50);
				break;
			case 3:
				HAL_GPIO_TogglePin(GPIOB,GPIO_PIN_12);
				vTaskDelay(100);
				break;
			default:
				vTaskDelay(100);                                                                     
				break;
		}
	}
}