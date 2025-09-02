#include<stdio.h>
#include<stdlib.h>
#include<math.h>

//在显示着数字 startValue 的坏计算器上，我们可以执行以下两种操作：
//
//双倍（Double）：将显示屏上的数字乘 2；
//递减（Decrement）：将显示屏上的数字减 1 。
//给定两个整数 startValue 和 target 。返回显示数字 target 所需的最小操作数。

int brokenCalc(int startValue, int target)
{
    int n = 0;
    int x = 0;
    int y = 0;
    int z = 0;
    int m = 0;
    n = log(target / startValue) / log(2);
    if (pow(2,n) * startValue == target)
    {
        return n;
    }
    if (startValue > target)
    {
        return startValue - target;
    }
    n++;
    x = pow(2, n) * startValue - target;
    for (z = n; x >= 2 && z > 0; z--)
    {
        if (x >= pow(2, z))
        {
            m = x / pow(2, z);
            y = y + m;
            x = x - m * pow(2, z);
        }
    }
    return x + y + n;
}


int main()
{
	int a,b;
    scanf("%d%d", &a, &b);
    //a = 123;
    //b = 1234;
    printf("%d",brokenCalc(a, b));
	return 0;
}