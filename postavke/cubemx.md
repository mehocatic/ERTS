# CubeMX postavke

- Čip: **STM32F401CCUx**
- Pinovi lampica (PA1, PA3, PA5, ...): `GPIO_Output`
- SYS -> Timebase Source: **TIM1** (SysTick koristi FreeRTOS)
- Middleware -> FREERTOS -> Interface: **CMSIS_V2**
- RCC -> High Speed Clock: Crystal/Ceramic Resonator (ako se traži)
