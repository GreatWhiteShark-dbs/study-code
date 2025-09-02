#include <REGX52.H>
#include <INTRINS.H>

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


main()
{
	while(1)
	{
		P1=0xFE;
		Delay(100);
		P1=0xFF;
		Delay(100);
	}
}