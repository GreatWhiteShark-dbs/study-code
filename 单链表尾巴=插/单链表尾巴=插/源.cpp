//尾插函数
void SListPushBack(SLNode** pphead, SLdatetype x)
{
	SLNode* newnode = (SLNode*)malloc(sizeof(SLNode));
	newnode->date = x;
	newnode->next = NULL;//创建一个新的节点

	if (*pphead == NULL)//当没有节点的时候，这时候开辟的内存就给plist
	{
		*pphead = newnode;
	}
	else
	{
		SLNode* cru = *pphead;
		while (cru->next != NULL)//这里必须改变节点里面的指针next存放的地址
		{
			cru = cru->next;
		}
		cru->next = newnode;//所以这里必须用cru->next访问这个指针才可以改变next存放的地址
	}
}