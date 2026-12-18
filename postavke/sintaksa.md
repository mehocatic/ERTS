# Podsjetnik sintakse

## Task

```c
TaskHandle_t zadatak1handle;

void zadatak1(void *argument)
{
	for(;;)
	{
		// tijelo
	}
}

xTaskCreate(zadatak1, "Z1", 256, NULL, 1, &zadatak1handle);
```

## Semafori i mutex

```c
SemaphoreHandle_t mutexHandler;
SemaphoreHandle_t binarniHandler;
SemaphoreHandle_t brojackiHandler;

mutexHandler = xSemaphoreCreateMutex();           // odmah dostupan, bez Give
binarniHandler = xSemaphoreCreateBinary();        // krece zauzet
brojackiHandler = xSemaphoreCreateCounting(3, 3);

if(xSemaphoreTake(mutexHandler, portMAX_DELAY) == pdTRUE)
{
	// kriticna sekcija
	xSemaphoreGive(mutexHandler);
	vTaskDelay(100);
}
```

## Suspend / resume

```c
vTaskSuspend(NULL);              // sam sebe
vTaskSuspend(zadatak1handle);
vTaskResume(zadatak1handle);
vTaskDelay(500);                 // 500 ms (tick = 1 ms)
```
