/* USER CODE BEGIN Includes */
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
/* USER CODE END Includes */

/* USER CODE BEGIN PV */
SemaphoreHandle_t sem1;
SemaphoreHandle_t sem2;
SemaphoreHandle_t sem3;
SemaphoreHandle_t semKraj;
TaskHandle_t zadatak1handle;
TaskHandle_t zadatak2handle;
TaskHandle_t zadatak3handle;
TaskHandle_t zadatak4handle;
/* USER CODE END PV */

/* USER CODE BEGIN PFP */
void zadatak1(void *argument);
void zadatak2(void *argument);
void zadatak3(void *argument);
void zadatak4(void *argument);
/* USER CODE END PFP */

/* USER CODE BEGIN RTOS_SEMAPHORES */
sem1 = xSemaphoreCreateBinary();
sem2 = xSemaphoreCreateBinary();
sem3 = xSemaphoreCreateBinary();
semKraj = xSemaphoreCreateBinary();
/* USER CODE END RTOS_SEMAPHORES */

/* USER CODE BEGIN RTOS_THREADS */
xTaskCreate(zadatak1, "Z1", 256, NULL, 3, &zadatak1handle);
xTaskCreate(zadatak2, "Z2", 256, NULL, 1, &zadatak2handle);
xTaskCreate(zadatak3, "Z3", 256, NULL, 2, &zadatak3handle);
xTaskCreate(zadatak4, "Z4", 256, NULL, 4, &zadatak4handle);
/* USER CODE END RTOS_THREADS */

/* USER CODE BEGIN 4 */
void zadatak1(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
			vTaskDelay(300);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
			xSemaphoreGive(semKraj);
		}
	}
}

void zadatak2(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(sem2, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_SET);
			vTaskDelay(300);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_RESET);
			xSemaphoreGive(semKraj);
		}
	}
}

void zadatak3(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(sem3, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_SET);
			vTaskDelay(300);
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_5, GPIO_PIN_RESET);
			xSemaphoreGive(semKraj);
		}
	}
}

void zadatak4(void *argument)
{
	for(;;)
	{
		xSemaphoreGive(sem1);
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			xSemaphoreGive(sem2);
		}
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			xSemaphoreGive(sem1);
		}
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			xSemaphoreGive(sem2);
		}
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			xSemaphoreGive(sem3);
		}
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			xSemaphoreGive(sem3);
		}
		if(xSemaphoreTake(semKraj, portMAX_DELAY) == pdTRUE)
		{
			vTaskDelay(1000);
		}
	}
}
/* USER CODE END 4 */
