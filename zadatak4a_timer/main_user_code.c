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
