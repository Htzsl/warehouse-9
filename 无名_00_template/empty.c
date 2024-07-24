/* 头文件声明区 */
#include "ti_msp_dl_config.h"
#include "led.h"
#include "key.h"
#include "oled.h"

#define DELAY 16000000

/* 变量定义区 */
uint8_t Key_Slow_Down;
uint8_t Key_Val,Key_Up,Key_Down,Key_Old;


/* 函数声明区 */

/**
  * @brief  key-scan
  * @retval None
  */
void Key_Proc(void){
    //if(Key_Slow_Down)return;
    //Key_Slow_Down = 1;
    
    Key_Val = Key_Read();
    Key_Down = Key_Val & (Key_Val ^ Key_Old);
    Key_Up = ~Key_Val & (Key_Val ^ Key_Old);
    Key_Old = Key_Val;
    
    switch(Key_Down){
        case KEY1_PRESS:
            //LED1_Toggle();
            LED2_Blue_Toggle();
            LED2_Red_Toggle();
            LED2_Green_Toggle();
            break;
        case KEY2_PRESS:
            //LED1_Toggle();
            LED2_Red_Toggle();
            LED2_Green_Toggle();
            break;
    }
}


/* 主函数 */
int main(void)
{
    uint8_t key;
    SYSCFG_DL_init();
    
    OLED_Init();
    OLED_CLS();
    OLED_ShowStr(10,0,(unsigned char*) "HELLO HTZSL",2);
    OLED_ShowStr(4,2,(unsigned char*) "LP-MSPM0G3507",2);
    OLED_ShowStr(0,4,(unsigned char*) "DATE 2024-4-14",2);

    while (1) {
        //if(++Key_Slow_Down == 100)Key_Slow_Down = 0;
        //Key_Proc();
        delay_cycles(DELAY); //0.5ms
        LED1_Toggle();
    }
}

