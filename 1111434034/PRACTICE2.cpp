#include<stdio.h>
int linearSearch(int a[][4], int rows, int key, int* foundRow)
{
	for (int pass = 0;pass < rows;pass++)
	{
		if (key == a[pass][0])
		{
		    *foundRow=pass;
			return 1;
		}
	}
	return 0;
}
int avg(int arr[][4],int rows,int key)
{
	int count = 0;
	for (int i = 0;i < rows;i++)
	{
		int TT = 0;
		TT = (arr[i][1] + arr[i][2]) / 2.0;
		arr[i][3] = TT;
		if (TT > key)
		{
			count++;
		
		}
	}
	return count;
}
int main()
{
	int grade[10][4] = { {1003,92,45}
		,{1004,92,23}
		,{1005,43,34}
		,{1006,34,46}
		,{1007,54,67}
		,{1008,56,68}
		,{1009,76,56}
		,{10010,67,12}
		,{10011,89,2}
		,{10012,91,90}};
	int found=0;
	int foundst=0;
	int foundavg = 0;
	int hit=-1;
	printf("輸入要尋找的學號:");
	scanf_s("%d", &found);
	foundst=linearSearch(grade,10 ,found,&hit);
	if (foundst == 1)
	{
		printf("找到了");
	}
	else if (foundst == 0)
	{
		printf("沒找到");
	}
	found = 0;
	printf("==================\n");
	printf("輸入要尋找的平均標準(會列出大於標準的成績):");
	scanf_s("%d", &found);
	foundavg=avg(grade, 10,found);
	if (foundavg > 0)
	{
		printf("有%d筆資料符合", foundavg);
	}
	else 
	{
		printf("NO FOUND");
	}
    
}