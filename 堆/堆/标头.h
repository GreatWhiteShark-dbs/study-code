#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>


typedef int HPDataTyp;

typedef struct Heap
{
	HPDataTyp* a;
	int size;
	int capacity;
}Heap;



//堆的初始化
void HeapInit(Heap* hp);


// 堆的插入
void HeapPush(Heap* hp, HPDataTyp x);


//向上调整（大堆）
void AdjustUp(Heap* hp,int child);


//向下调整（大堆）
void AdjustDown(Heap* hp, int n, int parent);


// 取堆顶的数据（取后删除）
HPDataTyp HeapTop(Heap* hp);


// 对数组进行堆排序
void HeapSort(Heap* a, int n);


// 堆的删除
void HeapPop(Heap* hp);


// 找最大的前K个
void PrintTopK(int* a, int n, int k);