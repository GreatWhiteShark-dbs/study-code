#include <REGX52.H>

sbit wela=P2^7;
sbit dula=P2^6;

void Delay(unsigned int xms)		
{
	
	unsigned char i, j;

	while(xms--)
	{
		i = 2;
		j = 239;
		do
		{
			while (--j);
		} while (--i);
	}
		
}


void display(unsigned int x,unsigned int y)
{
	int we=0x01;
	int a[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	int b=0x01;
	wela=1;
	P0=~(we<<(x-1));
	wela=0;
	dula=1;
	P0=a[y];
	dula=0;
	Delay(1);
	P0=0xFF;
	
}	