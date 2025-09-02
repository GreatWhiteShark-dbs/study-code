#include <REGX52.H>
#include "test.h"
#include "djs.h"

int main()
{
	int n=3;
	int m=0;
	int x=0;
	while(1)
	{
		if(Independent_Key()==0)
		{
			n++;
			n=n%4;
		}
		interface(n,m);
		if(Independent_Key()==1&&n==3)
		{
			m++;
		}
		if(Independent_Key()==2&&n==3&&m!=0)
		{
			m--;
		}
		if(Independent_Key()==3&&n!=0)
		{
			if(n==1)
			{
				x=60;
			}
			if(n==2)
			{
				x=30;
			}
			if(n==3)
			{
				x=m;
			}
			countdown(x);
		}
	}
}





