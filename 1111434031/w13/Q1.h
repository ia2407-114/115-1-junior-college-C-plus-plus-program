#pragma once
#include<stdio.h>
#define ColLen 4
#define RowLen 5
#define dataType float
void printData(dataType data[][ColLen], int len);
void array_sort(dataType data[][ColLen], int dataLen, int orderBy, bool flag);
void dataSwap(dataType pa[ColLen], dataType pb[ColLen], int len);
void Swap(dataType* a, dataType* b);
void avgData(dataType data[][ColLen], int dataLen, int refTo, int avgItemStartIndex, int itemCount);
double avg(dataType data[], int startIndex, int len);
void Q1() {
	dataType data[RowLen][ColLen] = {
		{1,3,81,0},
		{2,9,5,0},
		{3,8,94,0},
		{4,4,5,0},
		{5,10,5,0}
	};
	avgData(data, RowLen, 3, 1, 2);

	printf("==原始資料==\n");
	printData(data, RowLen);
	int userOrderby = 0;
	int userOrderflag = 0;
	printf("你要根據誰排序(id math eng 0~3)");
	scanf_s("%d", &userOrderby);
	printf("你要由小到大還是由大到小(1 or 0)");
	scanf_s("%d", &userOrderflag);
	array_sort(data, RowLen, userOrderby, userOrderflag);
	printf("==結果==\n");
	printData(data, RowLen);



}
void printData(dataType data[][ColLen], int len) {
	printf("學號\t數學\t英文\t平均\n");
	for (int i = 0; i < len; i++)
	{
		for (int j = 0; j < ColLen; j++)
		{
			printf("%.2f\t", data[i][j]);
		}
		puts("");
	}
}
//計算連續位置的平均
void avgData(dataType data[][ColLen], int dataLen, int refTo,int avgItemStartIndex,int itemCount) {

	for (int i = 0; i < dataLen; i++)
	{
		data[i][refTo] = avg(data[i], avgItemStartIndex,itemCount);
	}
}
double avg(dataType data[],int startIndex,int len) {
	int total = 0;
	for (int i = 0; i < len; i++)
	{
		total += data[startIndex+i];
	}
	return total / (double)len;
}
void array_sort(dataType data[][ColLen], int dataLen, int orderBy, bool flag) {
	bool isSwap = true;
	while (isSwap) {
		isSwap = false;
		for (size_t i = 0; i < dataLen - 1; ++i) {
			bool cmp = flag ?
				data[i][orderBy] > data[i + 1][orderBy]:
			data[i][orderBy] < data[i + 1][orderBy];
			if (cmp) {
				isSwap = true;
				dataSwap(data[i], data[i + 1], ColLen);
			}
		}
	}
}

void dataSwap(dataType pa[ColLen], dataType pb[ColLen], int len) {
	for (int i = 0; i < len; i++)
	{
		Swap(&pa[i], &pb[i]);
	}
}
void Swap(dataType* a, dataType* b) {
	dataType hold = *a;
	*a = *b;
	*b = hold;
}
