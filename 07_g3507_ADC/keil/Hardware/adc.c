#include "adc.h"

bool adc_flag;
uint16_t adc_val;

void Adc_Init(){
    NVIC_EnableIRQ(ADC0_INT_IRQn);              //Ê¹ÄÜÖÐ¶Ï
    adc_flag = false;
}

void Adc_Getval(){
    adc_flag = false;
    DL_ADC12_startConversion(ADC0);
    while(!adc_flag);
    adc_val = DL_ADC12_getMemResult(ADC0, DL_ADC12_MEM_IDX_0);
    DL_ADC12_enableConversions(ADC0);
}

void Adc_IRQHandler(){
    switch(DL_ADC12_getPendingInterrupt(ADC0)){
        case DL_ADC12_IIDX_MEM0_RESULT_LOADED:
            adc_flag = true;
            break;
        default:
            break;
    }
}