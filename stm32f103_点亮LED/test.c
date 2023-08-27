#include "stm32f10x.h"                  // Device header


void A(void)
{
	int i=2;
	int j=10;
	while(i--)
	{
		while(j--);
	}
	return;
}

int main()
{
	
//	//打开GPIOB端口的时钟
//	*(unsigned int*)0x40021018 |= (1<<3);
//	
//	//配置IO口为输出
//	*(unsigned int*)0x40010C00 &= ~((0x0F)<<(4*0));
//	*(unsigned int*)0x40010C00 |= ((1)<<(4*0));
//	
//	//控制ODR寄存器
//	*(unsigned int*)0x40010C0C &= ~(1<<0);
	
	
	
	
//	//打开GPIOB端口的时钟
//	RCC_APB2ENR |= (1<<3);
//	
//	//配置IO口为输出
//	GPIOB_CRL &= ~((0x0F)<<(4*0));
//	GPIOB_CRL |= ((1)<<(4*1));
//	
//	//控制ODR寄存器
//	GPIOB_ODR &= ~(1<<1);
//	//GPIOB_ODR |= (1<<0);
	
	
	

//	//打开GPIOB端口的时钟
//	RCC->APB2ENR |= (1<<3);

//	//配置IO口为输出
//	GPIOB->CRL &= ~((0x0F)<<(4*0));
//	GPIOB->CRL |= ((1)<<(4*0));
//	
//	//控制ODR寄存器
//	GPIOB->ODR &= ~(1<<0);
//	//GPIOB->ODR |= (1<<0);






	//打开GPIOB端口的时钟
	RCC->APB2ENR |= (1<<3);

	//配置IO口为输出
	GPIOB->CRL &= ~((0x0F)<<(4*0));
	GPIOB->CRL |= ((1)<<(4*0));
	
	//控制ODR寄存器
	GPIOB->ODR &= ~(1<<0);
	//GPIOB->ODR |= (1<<0);

	
	return 0;
}

void SystemInit(void)
{
	// 函数体为空，目的是为了骗过编译器不报错
}
