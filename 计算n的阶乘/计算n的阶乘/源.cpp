#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i = 0, x = 1, n = 0;//i是循环变量；x用于存储答案，n用于控制循环变量i
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        x = x * i;
    }
    printf("%d", x);
    return 0;
}
