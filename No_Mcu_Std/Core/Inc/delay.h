#ifndef     __delay_H
#define     __delay_H
 
#include "stm32f4xx.h"
void Delay_Init(void);
void Delay_us(uint32_t _us);
void Delay_ms(uint32_t _ms);
#endif

