/*
 * task.c
 *
 *  Created on: Dec 16, 2026
 *      Author: Mudassir
 */

#include "main.h"

const char *menuMsg =	"                        \n"
						"                        \n"
						" ////////////////////// \n"
						" /        MENU        / \n"
						" ////////////////////// \n"
						" / LED pattern --->01 / \n"
						" / Feature01 ----->02 / \n"
						" / Feature02 ----->03 / \n"
						" ////////////////////// \n"
						"                        \n"
						" Enter your choice here: ";

const char *ledMsg =	"                        \n"
						"                        \n"
						" ////////////////////// \n"
						" /     LED PATTERN    / \n"
						" ////////////////////// \n"
						" / LED pattern_1-->01 / \n"
						" / LED pattern_2-->02 / \n"
						" / LED pattern_3-->03 / \n"
						" / LED pattern_4-->04 / \n"
						" / LED pattern_5-->05 / \n"
						" ////////////////////// \n"
						"                        \n"
						" Enter your choice here: ";

const char *invMsg = "///// Invalid option /////\n";

void menuTask(void *para)
{
	while(1)
	{
		xQueueSend(printScreen, &menuMsg, portMAX_DELAY);

		//xTaskNotifyWait();
	}
}

void cmdTask(void *para)
{
	while(1)
	{

	}
}

void ledTask(void *para)
{
	while(1)
	{

	}
}

void printTask(void *para)
{
	const char *msg;
	while(1)
	{
		xQueueReceive(printScreen, &msg, portMAX_DELAY);
		HAL_UART_Transmit(&huart3, (uint8_t *)msg, strlen(msg), HAL_MAX_DELAY);
	}
}
