# Zadatak 1 – Timer

Napisati program koji pomoću FreeRTOS softverskog tajmera i binarnog semafora upravlja sa dvije lampice (PA1 i PA3).

- Nakon 3 s task1 pali lampicu na PA1.
- Nakon istog vremena (3 s) lampica na PA1 se gasi i task2 pali lampicu na PA3.
- Nakon još 3 s gasi se PA3, task1 ponovo pali PA1, i tako u krug.

a) Varijanta sa binarnim semaforima (callback samo daje semafor).
b) Varijanta sa `vTaskSuspend` / `vTaskResume`.
