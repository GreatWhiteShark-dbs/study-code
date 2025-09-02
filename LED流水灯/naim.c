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
		P1=~(led<<=1);
		Delay(200);
		if(led==0x80)
		{
			led=0x01;
		}
	}
}
