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
