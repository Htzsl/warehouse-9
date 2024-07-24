/* 头文件声明区 */
#include "ti_msp_dl_config.h"
#include "led.h"
#include "key.h"
#include "oled.h"
#include "stdio.h"

#define DELAY 16000000

/* 变量定义区 */
uint8_t Key_Slow_Down;
uint8_t Key_Val,Key_Up,Key_Down,Key_Old;
uint8_t send_test[13]={"hello world!\n"};
uint32_t cnt=0;


/* 函数声明区 */
void usart0_send_bytes(unsigned char *buf, int len);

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
            break;
        case KEY2_PRESS:
            //LED1_Toggle();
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
    OLED_ShowStr(10,0,(unsigned char*) "HELLO1",1);
    usart0_send_bytes(send_test,sizeof(send_test));
	NVIC_ClearPendingIRQ(UART_0_INST_INT_IRQN);//清中断挂起
	NVIC_EnableIRQ(UART_0_INST_INT_IRQN);//使能串口中断
    
    NVIC_EnableIRQ(TIMER_0_INST_INT_IRQN);//中断使能
	DL_TimerG_startCounter(TIMER_0_INST);//开始计数
	DL_TimerA_startCounter(PWM_0_INST);

    while (1) {
        cnt++;
		if(cnt<100)
		{			
			DL_TimerA_setCaptureCompareValue(PWM_0_INST, 10*cnt, GPIO_PWM_0_C0_IDX);//TIMA1-CH0-PB26
			//DL_TimerA_setCaptureCompareValue(PWM_0_INST, 10*cnt, GPIO_PWM_0_C1_IDX);//TIMA1-CH1-PB27
		}
		else if(cnt<2000)
		{
			DL_TimerA_setCaptureCompareValue(PWM_0_INST, 0, GPIO_PWM_0_C0_IDX);//TIMA1-CH0-PB26
			//DL_TimerA_setCaptureCompareValue(PWM_0_INST, 0, GPIO_PWM_0_C1_IDX);//TIMA1-CH1-PB27
		}
		else cnt=0;
    }
}

void usart0_send_bytes(unsigned char *buf, int len)
{
  while(len--)
  {
		DL_UART_Main_transmitDataBlocking(UART_0_INST, *buf);
        buf++;
  }
}


void UART_0_INST_IRQHandler(void)
{
	switch (DL_UART_Main_getPendingInterrupt(UART0)) 
	{
		case DL_UART_MAIN_IIDX_RX:
		{
			uint8_t ch = DL_UART_Main_receiveData(UART_0_INST);//串口数据接受单个字节数据
			DL_UART_Main_transmitData(UART_0_INST, ch);//将本次解析的到数据ch发送出去
		}
		break;
		default:break;
	}
}

void TIMER_0_INST_IRQHandler(void)
{
    switch (DL_TimerG_getPendingInterrupt(TIMER_0_INST)) {
        case DL_TIMERG_IIDX_ZERO:
				{
					LED1_Toggle();
				}
				break;
        default:
            break;
    }
}