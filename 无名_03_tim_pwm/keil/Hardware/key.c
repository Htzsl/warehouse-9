#include "key.h"

void Delay_ms(uint32_t ms){
    while(ms--);
    delay_cycles(32000);
}

void Delay_us(uint32_t us){
    while(us--);
    delay_cycles(32);
}

uint8_t Key_Read(void){
    uint8_t temp = 0;
    
    if(KEY1 > 0)temp = KEY1_PRESS;          //KEY1高电平有效
    if(KEY2 == 0)temp = KEY2_PRESS;         //KEY2低电平有效

    return temp;
}

