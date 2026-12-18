# Česte greške

- `vtaskDelay` -> ispravno `vTaskDelay` (veliko T)
- nedostaje `for(;;)` ili zagrada
- `xTaskCreate` bez prioriteta
- handle ima isto ime kao funkcija taska
- `SempahoreHandle_t` -> `SemaphoreHandle_t`
- `xSemaphoreGive` odmah poslije `xSemaphoreCreateMutex` nije potreban
- zaboravljen `vTaskDelay` poslije `Give`, isti task odmah ponovo uzme mutex
