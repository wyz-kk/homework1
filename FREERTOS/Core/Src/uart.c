#include "led.h"
#include "CRCs.h"

uint16_t volatile vofa=90,rx_flag=0;
uint8_t rx_buf[3];
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart==&huart1)
	{
		rx_flag=1;
	}
}
void UART(void *argument)
{
	HAL_UART_Receive_IT(&huart1,rx_buf,3);
	while(1)
	{
		if(rx_flag==1)
		{
			rx_flag=0;
			if(rx_buf[0]==0xA5&&rx_buf[1]<=180&&CRC08_Verify(rx_buf,3))
			{
				vofa=rx_buf[1];
				HAL_UART_Transmit(&huart1,rx_buf,3,100);
			}
			HAL_UART_Receive_IT(&huart1,rx_buf,3);
		}
		vTaskDelay(1);
	}
}