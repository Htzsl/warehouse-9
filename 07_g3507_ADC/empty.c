/* 头文件声明区 */
#include "ti_msp_dl_config.h"
#include "led.h"
#include "key.h"
#include "oled.h"
#include "tim.h"
#include "exti.h"
#include "adc.h"

/* 变量定义区 */
uint8_t Key_Slow_Down;
uint8_t Key_Val,Key_Up,Key_Down,Key_Old;


/* 函数声明区 */

/**
  * @brief  key-scan
  * @retval None
  */
void Key_Proc(void){
//    if(Key_Slow_Down)return;
//    Key_Slow_Down = 1;
//    
    Key_Val = Key_Read();
    Key_Down = Key_Val & (Key_Val ^ Key_Old);
    Key_Up = ~Key_Val & (Key_Val ^ Key_Old);
    Key_Old = Key_Val;
    
    switch(Key_Down){
        case KEY1_PRESS:
//            LED1_Toggle();
            LED2_Blue_Toggle();
            LED2_Red_Toggle();
            LED2_Green_Toggle();
            break;
        case KEY2_PRESS:
//            LED1_Toggle();
            LED2_Red_Toggle();
            LED2_Green_Toggle();
            break;
    }
}


/* 主函数 */
int main(void)
{
    SYSCFG_DL_init();
    TimG0_Init();
    Adc_Init();
    
    DL_TimerG_startCounter(TIMG6);                                           //打开PWM定时器
    //DL_TimerG_setCaptureCompareValue(PWM_0_INST, 62, DL_TIMER_CC_0_INDEX); //设置占空比
    
    while (1) {
//          Key_Proc();
        Delay_ms(10);
    }
}

