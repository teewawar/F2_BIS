
#include "tim.h"
#include "F2/display.h"

void timersInit(void)
{
	HAL_TIM_Base_Start_IT(&htim2);
}

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
	if( htim->Instance == TIM2 ) //250Hz
	{
		displayRefresh();
	}
}
