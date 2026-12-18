/* ===== Varijanta a: binarni semafori ===== */

/* USER CODE BEGIN Includes */
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
/* USER CODE END Includes */

/* USER CODE BEGIN PV */
SemaphoreHandle_t sem1;
SemaphoreHandle_t sem2;
SemaphoreHandle_t sem3;
TaskHandle_t zadatak1handle;
TaskHandle_t zadatak2handle;
/* USER CODE END PV */

/* USER CODE BEGIN PFP */
void zadatak1(void *argument);
void zadatak2(void *argument);
/* USER CODE END PFP */

/* USER CODE BEGIN RTOS_SEMAPHORES */
sem1 = xSemaphoreCreateBinary();
sem2 = xSemaphoreCreateBinary();
sem3 = xSemaphoreCreateBinary();
/* USER CODE END RTOS_SEMAPHORES */

/* USER CODE BEGIN RTOS_THREADS */
xTaskCreate(zadatak1, "Z1", 256, NULL, 1, &zadatak1handle);
xTaskCreate(zadatak2, "Z2", 256, NULL, 1, &zadatak2handle);
/* USER CODE END RTOS_THREADS */

/* USER CODE BEGIN RTOS_TIMERS */
osTimerStart(myTimer01Handle, 3000);
/* USER CODE END RTOS_TIMERS */

/* USER CODE BEGIN 4 */
void zadatak1(void *argument)
{
	if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
	{
		HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
	}
	for(;;)
	{
		if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
			xSemaphoreGive(sem2);
			vTaskDelay(10);
		}
		if(xSemaphoreTake(sem3, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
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
		}
		if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_RESET);
			xSemaphoreGive(sem3);
			vTaskDelay(10);
		}
	}
}
/* USER CODE END 4 */

/* USER CODE BEGIN Callback01 */
void Callback01(void *argument)
{
	xSemaphoreGive(sem1);
}
/* USER CODE END Callback01 */

/* Tok: tik1 PA1 on | tik2 PA1 off, PA3 on | tik3 PA3 off, PA1 on | ... */


/* ===== Varijanta b: suspend / resume ===== */
/* Isti includes, prototipi i RTOS_TIMERS. Callback01 samo daje sem1.
   sem1 se kreira u RTOS_SEMAPHORES, sem2 i sem3 nisu potrebni. */

void zadatak1(void *argument)
{
	for(;;)
	{
		HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
		if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
			vTaskResume(zadatak2handle);
			vTaskSuspend(NULL);
		}
	}
}

void zadatak2(void *argument)
{
	vTaskSuspend(NULL);	// na pocetku cekaj da ga task1 probudi
	for(;;)
	{
		HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_SET);
		if(xSemaphoreTake(sem1, portMAX_DELAY) == pdTRUE)
		{
			HAL_GPIO_WritePin(GPIOA, GPIO_PIN_3, GPIO_PIN_RESET);
			vTaskResume(zadatak1handle);
			vTaskSuspend(NULL);
		}
	}
}
