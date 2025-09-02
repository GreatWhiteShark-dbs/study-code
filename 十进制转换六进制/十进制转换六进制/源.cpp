#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include<math.h>

void liu(int a)
{
    if (a > 5)
    {
        liu(a / 6);
    }
    printf("%d", a % 6);
}

int main()
{
    int a = 0;
    int b = 0;
    scanf("%d", &a);
    liu(a);
    return 0;
}