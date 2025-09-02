void reverse(seqlist* lp)
{
	int mun = 0;
	int a = 0;
	int b = lp->length + 1;
	for (; a < b; a++, b--)
	{
		mun = lp->arr[a];
		lp->arr[a] = lp->arr[b];
		lp->arr[b] = mun;
	}
}