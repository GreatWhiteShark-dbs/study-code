#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

struct book
{
	char name[20];
	int price;
};

int main()
{
	struct book a1={"c与指针",50};
	struct book a2 = { "数据结构",70 };
	printf(" %s %d元\n", a1.name, a1.price);
	printf(" %s %d元\n", a2.name, a2.price);
	return 0;
}