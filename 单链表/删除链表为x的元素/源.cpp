#include "list.h"

int main()
{
	SListNode* plist = NULL;
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	SLTPushFront(&plist, 7);
	//删除链表中为x的数
	deleX(&plist, 7);
	//找出最大值
	//MAX=getMin(plist);
	//计算平均数
	//getAvg(plist);
	PrintSLT(plist);
	return 0;
}