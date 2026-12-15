#include <stdio.h>
#include <stdbool.h>    
#define SIZE 5         
#define EXAM 4         

void sort_array(int[][EXAM], int, bool (*)(int, int));
void printArr(int[][EXAM], bool);
void average(int[][EXAM]);
void swap(int*, int*);
bool ascending(int, int);
bool descending(int, int);

int main()
{
	int studentGrade[SIZE][EXAM] = {
		{ 105, 78, 82, 0 },
		{ 102, 90, 85, 0 },
		{ 109, 66, 71, 0 },
		{ 101, 95, 98, 0 },
		{ 107, 55, 60, 0 }
	};
	int flag;
	bool (*comparePtr)(int, int) = NULL;   

	
	average(studentGrade);


	printArr(studentGrade, true);


	do
	{
		printf("請輸入排序方式 (0:由大到小, 1:由小到大): ");
		scanf_s("%d", &flag);
	} while (flag != 0 && flag != 1);

	
	if (flag == 1)
	{
		comparePtr = ascending;
		sort_array(studentGrade, SIZE, comparePtr);
		puts("\n排序後成績 (平均由小到大):");
	}
	else
	{
		comparePtr = descending;
		sort_array(studentGrade, SIZE, comparePtr);
		puts("\n排序後成績 (平均由大到小):");
	}

	
	printArr(studentGrade, false);

	return 0;
}

void average(int studentGrade[][EXAM])
{
	for (int i = 0; i < SIZE; i++)
	{
		studentGrade[i][3] = (studentGrade[i][1] + studentGrade[i][2]) / 2;
	}
}

bool ascending(int a, int b)
{
	return a > b;
}

bool descending(int a, int b)
{
	return a < b;
}

void sort_array(int a[][EXAM], int n, bool (*compare)(int, int))
{
	int pass, i;

	for (pass = 1; pass < n; pass++)
	{
		for (i = 0; i < n - pass; i++)
		{
			if ((*compare)(a[i][3], a[i + 1][3]))
			{
				swap(&a[i][0], &a[i + 1][0]);
			}
		}
	}
}

void printArr(int studentGrade[][EXAM], bool isBeforeSort)
{
	int i, j, rank, max, min;

	if (isBeforeSort)
	{
		puts("\n原始成績:");
		puts("==========================");
		puts("  學號  數學  英文  平均");
		puts("--------------------------");
	}
	else
	{
		puts("================================");
		puts("  學號  數學  英文  平均  名次");
		puts("--------------------------------");
	}

	for (i = 0; i < SIZE; i++)
	{
		printf("%6d%6d%6d%6d", studentGrade[i][0], studentGrade[i][1],
			studentGrade[i][2], studentGrade[i][3]);

		if (!isBeforeSort)
		{
			rank = 1;
			for (j = 0; j < SIZE; j++)
			{
				if (studentGrade[j][3] > studentGrade[i][3])
					rank++;
			}
			printf("%6d", rank);
		}
		printf("\n");
	}

	if (isBeforeSort)
	{
		puts("==========================");
	}
	else
	{
		puts("================================");

		max = studentGrade[0][3];
		min = studentGrade[0][3];
		for (i = 1; i < SIZE; i++)
		{
			if (studentGrade[i][3] > max)
				max = studentGrade[i][3];
			if (studentGrade[i][3] < min)
				min = studentGrade[i][3];
		}
		printf("最大平均: %d\n", max);
		printf("最小平均: %d\n", min);
	}
}

void swap(int* element1Ptr, int* element2Ptr)
{
	int temp, j;
	for (j = 0; j < EXAM; j++)
	{
		temp = *(element1Ptr + j);
		*(element1Ptr + j) = *(element2Ptr + j);
		*(element2Ptr + j) = temp;
	}
}