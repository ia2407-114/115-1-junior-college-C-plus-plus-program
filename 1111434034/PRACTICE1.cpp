#include<stdio.h>
void sortArray(int a[], int size, int order)
{

	for (int pass = 0;pass < size ;pass++)
	{
		for (int i = 0;i < size - 1;i++)
		{

			int temp = 0;
			if (order == 1)
			{

				if (a[i] > a[i + 1])
				{
					temp = a[i];
					a[i] = a[i + 1];
					a[i + 1] = temp;
				}
			}
			else if (order == 0)
			{
				if (a[i + 1] > a[i])
				{
					temp = a[i + 1];
					a[i + 1] = a[i];
					a[i] = temp;
				}
			}
		}
	}

}
int main()
{
	int a[10] = { 1,2,3,4,5,6,8,9,7,10 };
	int key=0;
	for (int j = 0;j < 10;j++)
	{
		printf("%d,", a[j]);
	}
	printf("輸入要升冪排序(1)還是降冪排序(0):");
	scanf_s("%d",&key);
	sortArray( a, 10, key);
	for (int j = 0;j < 10 ;j++)
	{
		printf("%d,",a[j]);
	}
}