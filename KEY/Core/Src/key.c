#include "key.h"
#include "main.h"
#include "stm32f1xx_hal.h"

uint8_t Key_GetNum(void)
{
    uint8_t KeyNum = 0;
    if(HAL_GPIO_ReadPin(key_GPIO_Port,key_Pin) == 0)
    {
        //延迟消抖
        HAL_Delay(20);
		while (HAL_GPIO_ReadPin(key_GPIO_Port,key_Pin) == 0);
		HAL_Delay(20);
		KeyNum = 1;
    }
    return KeyNum;
}

