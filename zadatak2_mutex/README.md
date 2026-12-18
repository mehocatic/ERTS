# Zadatak 2 – objašnjenje

Mutex se kreira bez početnog `Give` jer je odmah slobodan. `vTaskDelay` poslije `Give` daje drugom tasku šansu da uzme mutex,
inače bi isti task odmah ponovo zauzeo lampicu.
