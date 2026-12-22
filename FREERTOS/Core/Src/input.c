#include "led.h"

volatile uint16_t angle = 90;
void INPUT(void *argument)
{
	HAL_ADC_Start(&hadc1);
	uint16_t adc;
	while(1)
	{
		adc=HAL_ADC_GetValue(&hadc1);
		angle=(adc * 180 / 4095);
		if(HAL_GPIO_ReadPin(GPIOB,GPIO_PIN_0)==GPIO_PIN_RESET)
		{
			vTaskDelay(20);
			if(HAL_GPIO_ReadPin(GPIOB,GPIO_PIN_0)==GPIO_PIN_RESET)
			{
				mode++;
				if(mode>3)mode=1;
				while(HAL_GPIO_ReadPin(GPIOB,GPIO_PIN_0)==GPIO_PIN_RESET)
				{
					vTaskDelay(10);
				}
			}
		}
		vTaskDelay(10);
	}
}