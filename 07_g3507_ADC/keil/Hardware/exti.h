#ifndef __EXTI_H
#define __EXTI_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"
#include <ti/driverlib/m0p/dl_interrupt.h>

void Exti_Init();
void GROUP1_IRQHandler();

#endif
