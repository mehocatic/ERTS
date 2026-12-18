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
