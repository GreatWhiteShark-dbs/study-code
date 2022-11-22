#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, i;
    while (scanf("%d", &a) != EOF)
    {
        for (i = 0; i < a; i++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
