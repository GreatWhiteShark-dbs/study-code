#include"标头.h"


int main()
{
	Heap HP;
	int n = 0;;
	HeapInit(&HP);               //初始化堆
	HeapPush(&HP, 5);            //插入数据
	HeapPush(&HP, 4); 
	HeapPush(&HP, 19);
	HeapPush(&HP, 13);
	HeapPush(&HP, 3);
	HeapPush(&HP, 15);
	HeapPush(&HP, 1);
	HeapPush(&HP, 8);
	HeapPush(&HP, 10);
	HeapPush(&HP, 17);
	HeapPush(&HP, 3);
	HeapPush(&HP, 4);
	int i = 0;
	printf("原堆：");                       //打印原堆
	for (i = 0; i < HP.size; i++)
	{
		printf("%d  ", HP.a[i]);
	}
	printf("\n");
	n = HeapTop(&HP);                      //取堆顶数据后删除堆顶
	printf("取堆顶数据（取后删除）：");
	printf("%d  ", n);
	printf("\n");
	printf("取后堆：");                     //删除后答应堆
	for (i = 0; i < HP.size; i++)
	{
		printf("%d  ", HP.a[i]);
	}
	printf("\n");
	HeapSort(&HP, HP.size - 1);            //堆排序
	printf("排序后：");                     //打印堆
	for (i = 0; i < HP.size; i++)
	{
		printf("%d  ", HP.a[i]);
	}
	printf("\n");
	return 0;
}