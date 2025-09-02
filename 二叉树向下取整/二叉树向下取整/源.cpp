TreePosition FindFloor(ElementType X, Tree T)
{
	TreePosition P;
	if (T == NULL)
		return NULL;
	else if (X < T->Element)
		//如果小于当前节点，则小于等于X的节点都在左子树内
		return FindFloor(X, T->Left);
	else if (X == T->Element)
		//如果等于当前节点，满足条件
		return T;
	else
	{
		//如果大于当前节点，则小于等于X的节点在右子树内，若右子树内查找失败
		//则当前节点为小于等于X的最大节点
		P = FindFloor(X, T->Right);
		if (P == NULL)
			return T;
		else
			return P;
	}
}