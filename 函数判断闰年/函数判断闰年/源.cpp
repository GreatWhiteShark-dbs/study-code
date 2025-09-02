#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void run(int n)
{
	if (n % 100 == 0)
	{
		if (n % 400 == 0)
			printf("是闰年");
		else
			printf("不是闰年");
	}
	else if (n % 4 == 0)
	{
		printf("是闰年");
	}
	else
		printf("不是闰年");
}

int main()
{
	int year;
	printf("请输入你要判断的年份：");
	scanf("%d", &year);
	run(year);
	return 0;
}