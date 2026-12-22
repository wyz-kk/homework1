#include "FreeRTOS.h"
#include "task.h"
#include "main.h"

extern volatile uint16_t mode;
extern volatile uint16_t angle;
extern volatile uint16_t vofa;
extern ADC_HandleTypeDef hadc1;
extern TIM_HandleTypeDef htim2;
extern UART_HandleTypeDef huart1;