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
	int led=0;
	while(1)
	{
		if(P3_4==0)
		{
			Delay(20);
			while(P3_4==0);
			Delay(20);
			P1=~(led++);
			if(led==0xFF)
			{
				led==0;
			}
		}
	}
}
