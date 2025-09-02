status  ListDelete(LinkList& L, int i, ElemType& e) {
	//在带头结点的单链表L中，删除第i个元素，并用e返回其值
	p = L;     j = 0;
	while (p->next && j < i - 1) { p = p->next; j++; } //顺指针找第i-1个结点
	if (!(p->next) || j > i - 1) return ERROR; 	//i小于1或i大于表长
	q = p->next; 	//q指向第i个结点
	p->next = q->next;
	e = q->data;
	free(q);  	//释放所删结点的空间
	return OK;
} //ListDelete
