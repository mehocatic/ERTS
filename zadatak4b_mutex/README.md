# Zadatak 2.b – objašnjenje

Task1 ima veći prioritet i prvi uzima mutex. Task2 ostaje blokiran na `xSemaphoreTake` dok Task1 ne pozove `xSemaphoreGive`.
