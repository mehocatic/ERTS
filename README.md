# ERTS – Ugrađeni sistemi i sistemi za rad u realnom vremenu

Zadaci za pripremu ispita sa postavkama i rješenjima (FreeRTOS na STM32F401CCUx, STM32CubeIDE 1.17.0, CMSIS-RTOS v2 wrapper).

## Struktura

| Folder | Sadržaj |
|---|---|
| `postavke/` | CubeMX postavke i podsjetnik sintakse |
| `zadatak1_timer/` | Timer + binarni semafor, dvije lampice naizmjenično |
| `zadatak2_mutex/` | Dva taska, ista lampica, mutex |
| `zadatak3_prioriteti/` | Tri taska različitih prioriteta, zadani redoslijed |
| `zadatak4a_timer/` | Zadatak 2.a (timer) |
| `zadatak4b_mutex/` | Zadatak 2.b (mutex) |

U svakom folderu: `postavka.md` (tekst zadatka) i `main_user_code.c` (samo dijelovi koje se piše između `USER CODE BEGIN/END`).

## Napomena

Kod nije testiran na pločici ni u simulatoru. Za zadatak 4 (a i b) tekst zadatka nije poznat, pa su postavke pretpostavljene i označene u `postavka.md`.

## Kako koristiti

1. U CubeMX-u podesiti projekat prema `postavke/cubemx.md`.
2. Generisati kod.
3. Umetnuti sadržaj `main_user_code.c` u odgovarajuće `USER CODE` sekcije u `main.c`.
