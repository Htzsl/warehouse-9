#include "tim.h"

void TimG0_Init(){
    NVIC_EnableIRQ(TIMG0_INT_IRQn);             //使能中断
    DL_TimerG_startCounter(TIMG0);              //打开定时器
}

void TIMG0_IRQHandler(){
    LED2_Red_Toggle();
}