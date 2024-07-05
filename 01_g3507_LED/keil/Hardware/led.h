#ifndef __LED_H
#define __LED_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"

#define LED1_ON() DL_GPIO_clearPins(GPIOA, DL_GPIO_PIN_0)
#define LED1_OFF() DL_GPIO_setPins(GPIOA, DL_GPIO_PIN_0)
#define LED1_Toggle() DL_GPIO_togglePins(GPIOA, DL_GPIO_PIN_0)

#endif