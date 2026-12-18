# Zadatak 1 – objašnjenje

Callback tajmera svake 3 s daje `sem1`. U varijanti a svaki task čeka tik samo kad je na redu
(task1 na `sem1` / `sem3`, task2 na `sem2` / `sem1`), pa nikad dva taska ne čekaju isti tik.
U varijanti b taskovi se naizmjenično bude sa `vTaskResume` i sami se uspavaju sa `vTaskSuspend(NULL)`.
