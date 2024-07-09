#ifndef __ADC_H
#define __ADC_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"
#include <ti/driverlib/dl_adc12.h>

void Adc_Init();
void Adc_Getval();
void Adc_IRQHandler();

#endif
