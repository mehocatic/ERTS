# Zadatak 2.a – Timer

> **Pretpostavka:** tekst zadatka nije poznat, ovo je rekonstrukcija.

Pomoću FreeRTOS softverskog tajmera (period 1 s) i binarnog semafora paliti i gasiti lampicu na PA1:
callback tajmera samo daje semafor, a task po svakom semaforu mijenja stanje lampice.
