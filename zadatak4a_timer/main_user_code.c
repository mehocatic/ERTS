/* USER CODE BEGIN Includes */
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
/* USER CODE END Includes */

/* USER CODE BEGIN PV */
SemaphoreHandle_t binarniHandler;
TaskHandle_t zadatak1handle;
int stanje = 0;
/* USER CODE END PV */

/* USER CODE BEGIN PFP */
void zadatak1(void *argument);
/* USER CODE END PFP */

/* USER CODE BEGIN RTOS_SEMAPHORES */
binarniHandler = xSemaphoreCreateBinary();
/* USER CODE END RTOS_SEMAPHORES */

/* USER CODE BEGIN RTOS_THREADS */
xTaskCreate(zadatak1, "Z1", 256, NULL, 1, &zadatak1handle);
/* USER CODE END RTOS_THREADS */

/* USER CODE BEGIN RTOS_TIMERS */
osTimerStart(myTimer01Handle, 1000);
/* USER CODE END RTOS_TIMERS */

/* USER CODE BEGIN 4 */
void zadatak1(void *argument)
{
	for(;;)
	{
		if(xSemaphoreTake(binarniHandler, portMAX_DELAY) == pdTRUE)
		{
			if(stanje == 0)
			{
				HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET);
				stanje = 1;
			}
			else
			{
				HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
				stanje = 0;
			}
		}
	}
}
/* USER CODE END 4 */

/* USER CODE BEGIN Callback01 */
void Callback01(void *argument)
{
	xSemaphoreGive(binarniHandler);
}
/* USER CODE END Callback01 */
