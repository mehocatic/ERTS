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
