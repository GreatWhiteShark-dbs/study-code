
void a()
{
	DigitalTube1(1,10);
	DigitalTube1(2,1);
	DigitalTube1(3,10);
	DigitalTube1(4,8);
	DigitalTube1(5,8);
	DigitalTube1(6,8);
}

void b()
{
	DigitalTube1(1,10);
	DigitalTube1(2,2);
	DigitalTube1(3,10);
	DigitalTube1(4,8);
	DigitalTube1(5,6);
	DigitalTube1(6,0);
}

void c()
{
	DigitalTube1(1,10);
	DigitalTube1(2,3);
	DigitalTube1(3,10);
	DigitalTube1(4,8);
	DigitalTube1(5,3);
	DigitalTube1(6,0);
}

void d(int m)
{
	DigitalTube1(1,10);
	DigitalTube1(2,4);
	DigitalTube1(3,10);
	DigitalTube1(4,8);
	DigitalTube1(5,m/10);
	DigitalTube1(6,m%10);
}


int interface(int n,int m)//jie mian
{
	if(n==0)
		{
			a();
			P1=0x00;
		}
	if(n==1)
		{
			b();
			P1=0xFF;
		}
	if(n==2)
		{
			c();
			P1=0xFF;
		}
	if(n==3)
		{
			d(m);
			P1=0xFF;
		}
}
void countdown(int x)//dao ji shi
{
	int y;
	int m=x;
	unsigned char i, j;
	i = 195;
	j = 138;
	for(y=0;y<m;y++)
	{
		do
		{
			while (--j);
			{
				DigitalTube1(5,x/10);
				DigitalTube1(6,x%10);
			}
		} 
		while (--i);
		x--;
	}
	P2_3=0;
	Delay(1000);
	P2_3=1;
}
