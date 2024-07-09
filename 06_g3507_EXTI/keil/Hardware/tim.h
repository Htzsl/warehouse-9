#ifndef __TIM_H
#define __TIM_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"
#include <ti/driverlib/dl_timerg.h>
#include "led.h"

void TimG0_Init();
void TIMG0_IRQHandler();


#endif