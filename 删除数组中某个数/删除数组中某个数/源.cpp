#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i = 0;
    int a = 0;
    int b = 0;
    int c = 0;
    scanf("%d", &b);
    int arr[b];     //c99ºó¿ÉÓÃ
    for (i = 0; i < b; i++)
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &c);
    for (i = 0; i < b; i++)
    {
        if (arr[i] != c)
        {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}
