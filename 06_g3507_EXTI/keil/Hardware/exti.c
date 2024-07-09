#include "exti.h"

void Exti_Init(){
    NVIC_EnableIRQ(GPIOB_INT_IRQn);
}

void GROUP1_IRQHandler(){
    switch(DL_Interrupt_getPendingGroup(DL_INTERRUPT_GROUP_1)){
        case DL_INTERRUPT_GROUP1_IIDX_GPIOB:
            DL_GPIO_togglePins(GPIOB, DL_GPIO_PIN_27);
            break;
        default:
            //xxxxxxxx
            break;
    }
}