#include <gui/screen3_screen/Screen3View.hpp>

#include "stm32h7xx_hal.h"
#include "stdbool.h"
#include "cmsis_os2.h"
extern TIM_HandleTypeDef htim12;      //PIN pb15/d11
extern TIM_HandleTypeDef htim3;		  //PIN pb4/d10
extern TIM_HandleTypeDef htim13;	  //PIN pa6/d3
extern TIM_HandleTypeDef htim1;	      //PIN pa8/d5
extern TIM_HandleTypeDef htim15;	  //PIN pe6/d6
extern uint32_t terrain4value;
extern uint32_t terrain5value;

//pg3/d2**sol2   pk1/d4**sol2    pi8/d7      pe3/d8//sol4
//pb11/d0   pb10/d1    pi2//d12 sol3
Screen3View::Screen3View()
{

}

void Screen3View::setupScreen()
{
    Screen3ViewBase::setupScreen();
}

void Screen3View::tearDownScreen()
{
    Screen3ViewBase::tearDownScreen();
}
void Screen3View::solution1function()
{

				if(sol1bouton.getState())
		{
		HAL_GPIO_WritePin(GPIOI, GPIO_PIN_2, GPIO_PIN_RESET);////d12
					__HAL_TIM_SET_COMPARE(&htim12,TIM_CHANNEL_2,30);//PIN pb15/d11

		}else if(sol1bouton.getState()==false)
		{
			HAL_GPIO_WritePin(GPIOI, GPIO_PIN_2, GPIO_PIN_RESET);
						__HAL_TIM_SET_COMPARE(&htim12,TIM_CHANNEL_2,0);
			}
}

void Screen3View::solution2function()
{
	if(sol2bouton.getState())
{	    HAL_GPIO_WritePin(GPIOK, GPIO_PIN_1, GPIO_PIN_RESET);
		HAL_GPIO_WritePin(GPIOG, GPIO_PIN_3, GPIO_PIN_SET);
	}	else if(sol2bouton.getState()==false)
	{
		HAL_GPIO_WritePin(GPIOG, GPIO_PIN_3, GPIO_PIN_RESET);
		HAL_GPIO_WritePin(GPIOK, GPIO_PIN_1, GPIO_PIN_SET);
		}
}

void Screen3View::solution3function()
{
	if(sol3bouton.getState())
	{

		HAL_GPIO_WritePin(GPIOI, GPIO_PIN_2, GPIO_PIN_RESET);////d12
		__HAL_TIM_SET_COMPARE(&htim12,TIM_CHANNEL_2,26);//PIN pb15/d11



		}	else if(sol3bouton.getState()==false)
		{
			HAL_GPIO_WritePin(GPIOI, GPIO_PIN_2, GPIO_PIN_RESET);
			__HAL_TIM_SET_COMPARE(&htim12,TIM_CHANNEL_2,0);
			}

}
void Screen3View::solution4function()
{
	if(sol4bouton.getState())
	{
		terrain4value=1;

	}else if(sol4bouton.getState()==false)
	{
		terrain4value=0;
	}
}
void Screen3View::solution5function()
{
	if(sol5bouton.getState())
	{
		terrain5value=1;

	}	else if(sol4bouton.getState()==false)
	{terrain5value=0;

	}

}
void Screen3View::function1() ///////!!!!!!!SOL4!!!!!!!!!
{
	/*HAL_GPIO_WritePin(GPIOE, GPIO_PIN_3, GPIO_PIN_SET);
	HAL_Delay(50);
	HAL_GPIO_WritePin(GPIOE, GPIO_PIN_3, GPIO_PIN_RESET);*/
	}
