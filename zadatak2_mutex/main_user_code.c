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

/* USER CODE BEGIN PFP */
void zadatak1(void *argument);
void zadatak2(void *argument);
/* USER CODE END PFP */
