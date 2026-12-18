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
