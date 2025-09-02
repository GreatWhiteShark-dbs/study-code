#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i, I, x = 1, h = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        x = 1;
        for (I = 1; I <= i; I++)
        {
            x = x * I;
        }
        h = h + x;
    }
    printf("%d", h);
    return 0;
}
