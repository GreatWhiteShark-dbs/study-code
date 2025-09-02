using namespace std;
#include<iostream>
#include<string>
#include<vector>
//下沉调整
//parentIndex  要下沉的父节点
void downAdjust(vector<int>& array, int parentIndex, int length) {
	//temp保存父节点值，用于最后赋值
	int temp = array[parentIndex];
	int childIndex = 2 * parentIndex + 1;
	while (childIndex < length) {
		//如果有右孩子，且右孩子大于左孩子的值，则定位到右孩子
		if (childIndex + 1 < length && array[childIndex + 1] > array[childIndex]) {
			childIndex++;
		}
		//如果父节点大于两个孩子节点的值，则直接跳出
		if (temp >= array[childIndex]) {
			break;
		}
		//无须真正交换，单向赋值即可
		array[parentIndex] = array[childIndex];
		parentIndex = childIndex;
		childIndex = 2 * parentIndex + 1;
	}
	array[parentIndex] = temp;
}
//堆排序（升序）
void heapSort(vector<int>& array) {
	//1、把无序数组构建成最大堆
	for (int i = (array.size() - 2) / 2; i >= 0; i--) {
		downAdjust(array, i, array.size());
	}
	//2、循环删除堆顶元素，移到集合尾部，调整堆产生新的堆顶
	for (int i = array.size() - 1; i > 0; i--) {
		//最后一个元素和第一个元素进行交换
		int temp = array[i];
		array[i] = array[0];
		array[0] = temp;
		//下沉调整最大堆
		downAdjust(array, 0, i);
	}
}

int main()
{
	vector<int> arr = { 1, 3, 2, 6, 5, 7, 8, 9, 10, 0 };
	heapSort(arr);
	for (int i = 0; i < arr.size(); i++) {
		cout << arr[i] << endl;
	}
	system("pause");
	return 0;
}1