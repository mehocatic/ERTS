/* USER CODE BEGIN Includes */
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
/* USER CODE END Includes */

/* USER CODE BEGIN PV */
SemaphoreHandle_t mutexHandler;
TaskHandle_t zadatak1handle;
TaskHandle_t zadatak2handle;
/* USER CODE END PV */

/* USER CODE BEGIN RTOS_MUTEX */
mutexHandler = xSemaphoreCreateMutex();
/* USER CODE END RTOS_MUTEX */

/* USER CODE BEGIN RTOS_THREADS */
xTaskCreate(zadatak1, "Z1", 256, NULL, 2, &zadatak1handle);
xTaskCreate(zadatak2, "Z2", 256, NULL, 1, &zadatak2handle);
/* USER CODE END RTOS_THREADS */

/* USER CODE BEGIN 4 */
void zadatak1(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(mutexHandler, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_2, GPIO_PIN_SET);
			vTaskDelay(1000);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_2, GPIO_PIN_RESET);
			xSemaphoreGive(mutexHandler);
			vTaskDelay(1000);
		}
	}
}

void zadatak2(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(mutexHandler, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_SET);
			vTaskDelay(1000);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_RESET);
			xSemaphoreGive(mutexHandler);
			vTaskDelay(1000);
		}
	}
}
/* USER CODE END 4 */
