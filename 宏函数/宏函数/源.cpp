#include <stdio.h>
#include <stdlib.h>

//#define Add1(a,b) (a+b) 错误的
#define Add(a,b) ((a)+(b))
//宏函数优点：不需要建立栈帧，提高调用效率
//缺点：复杂

int main()
{
	int a = 1;
	int b = 2;
	printf("%d\n", Add(a, b));
	printf("%d\n", Add(a||b, a&&b));
	return 0;
}