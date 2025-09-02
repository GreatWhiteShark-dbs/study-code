// 用来存放STM32寄存器映射的代码

//外设  peripheral
#define PERIPH_BASE       ((unsigned int)0x40000000)
#define APB1PERIPH_BASE    PERIPH_BASE
#define APB2PERIPH_BASE   (PERIPH_BASE+0x10000)
#define AHBPERIPH_BASE    (PERIPH_BASE+0x20000)



#define RCC_BASE      (AHBPERIPH_BASE+0x1000)
#define GPIOB_BASE    (APB2PERIPH_BASE+0x0C00)



//AP2外设时钟使能寄存器
#define RCC_APB2ENR      *(unsigned int*)(RCC_BASE+0x18)
	


////端口配置低寄存器
//#define GPIOB_CRL      *(unsigned int*)(GPIOB_BASE+0x00)
////端口配置高寄存器
//#define GPIOB_CRH      *(unsigned int*)(GPIOB_BASE+0x04)
////端口输出数据寄存器
//#define GPIOB_ODR      *(unsigned int*)(GPIOB_BASE+0x0C)
////端口位设置/清除寄存器
//#define GPIOB_BSRR      *(unsigned int*)(GPIOB_BASE+0x10)
////端口位清除寄存器
//#define GPIOB_BRR      *(unsigned int*)(GPIOB_BASE+0x14)
////端口配置锁定寄存器
//#define GPIOB_LCKR      *(unsigned int*)(GPIOB_BASE+0x18)

typedef unsigned int    uint32_t;
typedef unsigned short  uint16_t;

typedef struct
{
	uint32_t CR;
	uint32_t CFGR;
	uint32_t CIR;
	uint32_t APB2RSTR;
	uint32_t APB1RSTR;
	uint32_t AHPENR;
	uint32_t APB2ENR;
	uint32_t APB1ENR;
	uint32_t BDCR;
	uint32_t CSR;
}RCC_TypeDef;


typedef struct
{
	uint32_t CRL;
	uint32_t CRH;
	uint32_t IDR;
	uint32_t ODR;
	uint32_t BSRR;
	uint32_t BRR;
	uint32_t LCKR;
}GPIO_TypeDef;


#define RCC  ((RCC_TypeDef*)RCC_BASE)
#define GPIOB  ((GPIO_TypeDef*)GPIOB_BASE)














