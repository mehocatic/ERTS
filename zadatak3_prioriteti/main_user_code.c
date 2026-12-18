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
