#include "stm32f10x.h"  // 包含头文件

void LED_Init(void) {
    GPIO_InitTypeDef GPIO_InitStruct;
    
    // 1. 开启GPIO时钟（PA8为例）
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;
    
    // 2. 配置GPIO为推挽输出
    GPIO_InitStruct.GPIO_Pin = GPIO_Pin_8;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_Out_PP;
    GPIO_InitStruct.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(GPIOA, &GPIO_InitStruct);
}

int main(void) {
    LED_Init();  // 初始化LED
    
    while (1) {
        GPIOA->BSRR = GPIO_Pin_8;  // 点亮LED（PA8输出高电平）
        // GPIOA->BRR = GPIO_Pin_8;   // 熄灭LED（输出低电平）
        for (int i = 0; i < 1000000; i++);  // 简单延时
    }
}