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
