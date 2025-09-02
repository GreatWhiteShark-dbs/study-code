#include <REGX52.H>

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


int main()
{
	int led=0x01;
	while(1)
	{
		P1=~led;
		if(P3_4==0)
		{
			
			Delay(20);
			while(P3_4==0);
			Delay(20);
			led<<=1;
			if(led>0x80)
			{
				led=0x01;
			}
		}
		if(P3_5==0)
		{
			Delay(20);
			while(P3_5==0);
			Delay(20);
			led>>=1;
			if(led==0x00)
			{
				led=0x80;
			}
		}
	}
}
