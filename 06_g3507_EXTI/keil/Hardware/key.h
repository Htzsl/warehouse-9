#ifndef __KEY_H
#define __KEY_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"

#define KEY1 DL_GPIO_readPins(GPIO_KEY_KEY1_PORT, GPIO_KEY_KEY1_PIN)
#define KEY1_PRESS 1
#define KEY2 DL_GPIO_readPins(GPIO_KEY_KEY2_PORT, GPIO_KEY_KEY2_PIN)
#define KEY2_PRESS 2

void Delay_ms(uint32_t ms);
void Delay_us(uint32_t us);
uint8_t Key_Read(void);

#endif