sbit wela=P2^7;
sbit dula=P2^6;


void Delay(unsigned int xms)//yan shi qi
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
void DigitalTube1(unsigned int x,unsigned int y)//shu ma guan(shu zi)
{
	int we=0x01;
	int a[11]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f,0x40};   //0~9,-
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
unsigned int keynumber=0;
char Matrix_Key()//ju zheng an jian
{
	//unsigned int keynumber=0;
	P3=0xF0;
	if(P3!=0xF0)
	{
		Delay(20);
		if(P3!=0xF0)
		{
			switch(P3)
			{
				
				case 0x70:
					keynumber=3;
					break;
				case 0xB0:
					keynumber=2;
					break;
				case 0xD0:
					keynumber=1;
					break;
				case 0xE0:
					keynumber=0;
					break;
			}
			
			
			P3=0x0F;
			switch(P3)
			{
				case 0x07:
					keynumber+=12;
					break;
				case 0x0B:
					keynumber+=8;
					break;
				case 0x0D:
					keynumber+=4;
					break;
				case 0x0E:
					keynumber+=0;
					break;
			}
			
			
			while(P3!=0x0F);
			Delay(20);
		}
		return keynumber;
	}
	//return keynumber;
}
char Independent_Key()//du li an jian
{
	P3=0xF0;
	if(P3!=0xF0)
	{
		Delay(20);
		if(P3!=0xF0)
		{
			switch(P3)
			{
				
				case 0x70:
					keynumber=3;
					break;
				case 0xB0:
					keynumber=2;
					break;
				case 0xD0:
					keynumber=1;
					break;
				case 0xE0:
					keynumber=0;
					break;
			}
			
			while(P3!=0xF0);
			Delay(20);
		}
		return keynumber;
	}
	//return keynumber;
}