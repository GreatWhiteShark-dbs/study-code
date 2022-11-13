#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void mian(void)
{
	printf("*******************************\n");
	printf("*******************************\n");
	printf("**********1.开始游戏***********\n");
	printf("**********2.结束游戏***********\n");
	printf("*******************************\n");
	printf("*******************************\n");
}

void game(void)
{
	int a = 5;    //猜的数
	int i = 0;    //猜错的机会
	int n = 0;    //玩家猜的数
	int b = 0;    //判断还剩几次机会
	printf("你的猜测是：");
	for (i = 1; i <= 5; i++)
	{
		scanf("%d", &n);
		if (n == 5)
		{
			printf("恭喜你，猜对了！\n");
			break;
		}
		else if (n > a)
		{
			b++;
			printf("猜大了！\n");
			if (i < 5)
			{
				printf("你还有%d次机会\n", (5 - i));
				printf("请再猜一遍：");
			}
		}
		else if (n < a)
		{
			b++;
			printf("猜小了!\n");
			if (i < 5)
			{
				printf("你还有%d次机会\n", (5 - i));
				printf("请再猜一遍：");
			}
		}
		if (b == 5)
			printf("你输了！！！\n");
	}

}

int main()
{
	int a = 0;
	int b = 0;
	for (;;)
	{
		mian();
		printf("你选择的是：");
		scanf("%d", &a);
		switch (a)
		{
		case 1:
			game();
			break;
		case 2:
			b=1;
			break;
		default:
			printf("输入有误，请重新输入\n");
		}
		if (b == 1)
			break;
	}
	return 0;
}