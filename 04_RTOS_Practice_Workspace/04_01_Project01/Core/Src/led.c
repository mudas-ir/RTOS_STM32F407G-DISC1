/*
 * led.c
 *
 *  Created on: Dec 16, 2026
 *      Author: Mudassir
 */

#include "main.h"

void LED_Pattern01(void)
{
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
}

void LED_Pattern02(void)
{
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
}

void LED_Pattern03(void)
{
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
}

void LED_Pattern04(void)
{
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
}

void LED_Pattern05(void)
{
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, ORANGE_LED);
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, RED_LED);
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
	HAL_GPIO_TogglePin(GPIOD, BLUE_LED);
	HAL_GPIO_TogglePin(GPIOD, GREEN_LED);
	vTaskDelay(pdMS_TO_TICKS(250));
}



