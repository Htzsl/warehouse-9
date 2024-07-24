#ifndef __LED_H
#define __LED_H
#include "ti/driverlib/dl_gpio.h"
#include "ti_msp_dl_config.h"

#define LED1_ON() DL_GPIO_clearPins(GPIO_LED_LED1_PORT, GPIO_LED_LED1_PIN)
#define LED1_OFF() DL_GPIO_setPins(GPIO_LED_LED1_PORT, GPIO_LED_LED1_PIN)
#define LED1_Toggle() DL_GPIO_togglePins(GPIO_LED_LED1_PORT, GPIO_LED_LED1_PIN)

#define LED2_Blue_ON() DL_GPIO_setPins(GPIO_LED_LED2_Blue_PORT, GPIO_LED_LED2_Blue_PIN)
#define LED2_Blue_OFF() DL_GPIO_clearPins(GPIO_LED_LED2_Blue_PORT, GPIO_LED_LED2_Blue_PIN)
#define LED2_Blue_Toggle() DL_GPIO_togglePins(GPIO_LED_LED2_Blue_PORT, GPIO_LED_LED2_Blue_PIN)

//#define LED2_Red_ON() DL_GPIO_setPins(GPIO_LED_LED2_Red_PORT, GPIO_LED_LED2_Red_PIN)
//#define LED2_Red_OFF() DL_GPIO_clearPins(GPIO_LED_LED2_Red_PORT, GPIO_LED_LED2_Red_PIN)
//#define LED2_Red_Toggle() DL_GPIO_togglePins(GPIO_LED_LED2_Red_PORT, GPIO_LED_LED2_Red_PIN)

//#define LED2_Green_ON() DL_GPIO_setPins(GPIO_LED_LED2_Green_PORT, GPIO_LED_LED2_Green_PIN)
//#define LED2_Green_OFF() DL_GPIO_clearPins(GPIO_LED_LED2_Green_PORT, GPIO_LED_LED2_Green_PIN)
//#define LED2_Green_Toggle() DL_GPIO_togglePins(GPIO_LED_LED2_Green_PORT, GPIO_LED_LED2_Green_PIN)

#endif