#include <REGX52.H>
#include <INTRINS.H>
void Delay1ms(unsigned int xms)		
{
	unsigned char i, j;

	while(xms>0)
	{
		i = 2;
		j = 239;
		do
		{
			while (--j);
		} while (--i);
		xms--;
	}
	
	
}

		 
void main()
{
	int a=0;
	while(1)
	{
		if(P3_4==0)
		{
			P1=0xFE;
		}
		else
		{
			P1=0xFF;
		}
	}	
}
