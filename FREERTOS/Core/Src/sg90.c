#include "led.h"

void SG90(void *argument)
{
	uint16_t target,ccr;
	HAL_TIM_PWM_Start(&htim2,TIM_CHANNEL_2);
	while(1)
	{
		if(mode==1)
		{
			target=90;
		}
		else if(mode==2)
		{
			target=angle;
		}
		else if(mode==3)
		{
			target=vofa;			
		}
		ccr=500+(target*2000)*1.0/180;
		__HAL_TIM_SET_COMPARE(&htim2, TIM_CHANNEL_2,ccr);
		vTaskDelay(20);
	}
}