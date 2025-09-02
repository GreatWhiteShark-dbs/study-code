#include<stdio.h>
int Add(int x, int y)
{
    int z = x + y;
    return z;
}
int main()
{
    int a = 1;
    int b = 2;
    int ret = 0;
    ret = Add(a, b);
    printf("%d", ret);
    return 0;
}