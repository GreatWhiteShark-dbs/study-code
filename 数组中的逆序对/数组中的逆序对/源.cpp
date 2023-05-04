#include<numeric>
#include<algorithm>
using namespace std;
int cnt = 0;
void merge(vector<int>& data, int start, int mid, int end)
{
	vector<int> tmp;                    //tmp临时变量用来存储当前[start,end]段排序后的结果，然后再赋值给data
	int i = start, j = mid + 1;         //采用的是引用传递，所以修改的是原数组
	while (i <= mid && j <= end)
	{
		if (data[i] > data[j])         //6789   2345   6大于2  那么cnt+=4   tmp.push_back(2)
		{
			cnt = (cnt + mid - i + 1) % 1000000007;  ///对1000000007取余是为了防止整形溢出
			tmp.push_back(data[j++]);
		}
		else
			tmp.push_back(data[i++]);  //6789   10 11 12 13   6小于10  那么tmp.push_back(6)
	}								   //tmp就是存data(start,end)区间内从小到大的存储起来
	while (i <= mid) {
		tmp.push_back(data[i++]);//待合并排序的数据比如6789  2345那么这个循环执行的就是				
		//tmp.push_back(7)tmp.push_back(8)tmp.push_back(9)
	}
	while (j <= end) {
		tmp.push_back(data[j++]);
	}
	for (int i = 0; i < tmp.size(); ++i)
	{
		data[start + i] = tmp[i];
	}
}
void mergesort(vector<int>& data, int start, int end)   //分解
{
	if (start < end)
	{
		int mid = (start + end) >> 1;
		mergesort(data, start, mid);
		mergesort(data, mid + 1, end);
		merge(data, start, mid, end); //调用归并排序的合并排序函数
	}
}
int InversePairs(vector<int> data) {
	int n = data.size();
	if (n != 0)
	{
		mergesort(data, 0, n - 1);   //调用归并排序的分解函数
	}
	return cnt;
}
void main()
{
	vector<int> data = { 364, 637, 341, 406, 747, 995, 234, 971, 571, 219, 993, 407, 416, 366, 315, 301, 601, 650, 418, 355, 460, 505, 360, 965, 516, 648, 727, 667, 465, 849, 455, 181, 486, 149, 588, 233, 144, 174, 557, 67, 746, 550, 474, 162, 268, 142, 463, 221, 882, 576, 604, 739, 288, 569, 256, 936, 275, 401, 497, 82, 935, 983, 583, 523, 697, 478, 147, 795, 380, 973, 958, 115, 773, 870, 259, 655, 446, 863, 735, 784, 3, 671, 433, 630, 425, 930, 64, 266, 235, 187, 284, 665, 874, 80, 45, 848, 38, 811, 267, 575 };
	//答案为：2519
	//vector<int> data = { 1,2,3,4,5,6,7,0 };
	//答案为：7
	//vector<int> data = { 5,3,1,4,2 };
	//答案为：7
	cout << InversePairs(data) << endl;
	cin.get();
	return;
}
