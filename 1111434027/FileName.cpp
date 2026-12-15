#include <stdio.h>
#include <stdbool.h>   
#define SIZE 5          
#define EXAM 4        

void sort_array(char[][20], int[][EXAM], int, int);
void printArr(char[][20], int[][EXAM], bool);
void average(int[][EXAM]);
void swap(int*, int*);
void copy1(char*, const char*);      

int main()
{
	const char* stu_name[SIZE] = { "Danny", "Mary", "Jimmy", "Peter", "Sue" };
	char stul_name[SIZE][20];          
	int studentGrade[SIZE][EXAM] = {
		{ 105, 78, 82, 0 },             
		{ 102, 90, 85, 0 },
		{ 109, 66, 71, 0 },
		{ 101, 95, 98, 0 },
		{ 107, 55, 60, 0 }
	};
	int flag;

	
	for (int i = 0; i < SIZE; i++)
		copy1(stul_name[i], stu_name[i]);

	
	average(studentGrade);


	printArr(stul_name, studentGrade, true);

\
	do
	{
		printf("請輸入排序方式 (0:由大到小, 1:由小到大):");
		scanf_s("%d", &flag);
	} while (flag != 0 && flag != 1);

	sort_array(stul_name, studentGrade, SIZE, flag);

	return 0;
}

void copy1(char* s1, const char* s2)
{
	for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}

void average(int studentGrade[][EXAM])
{
	for (int i = 0; i < SIZE; i++)
	{
		studentGrade[i][3] = (studentGrade[i][1] + studentGrade[i][2]) / 2;
	}
}

void sort_array(char name[][20], int a[][EXAM], int n, int flag)
{
	int pass, i;
	char temp[20];                    

	for (pass = 1; pass < n; pass++)
	{
		for (i = 0; i < n - pass; i++)
		{
			if ((flag == 1 && a[i][3] > a[i + 1][3]) ||
				(flag == 0 && a[i][3] < a[i + 1][3]))
			{
				swap(&a[i][0], &a[i + 1][0]);

				copy1(temp, name[i]);
				copy1(name[i], name[i + 1]);
				copy1(name[i + 1], temp);
			}
		}
	}

	if (flag == 1)
		puts("\n排序後成績(平均由小到大):");
	else
		puts("\n排序後成績(平均由大到小):");
	printArr(name, a, false);         
}

void printArr(char name[][20], int studentGrade[][EXAM], bool isBeforeSort)
{
	int i, j, rank, max, min;

	if (isBeforeSort)
	{
		puts("\n原始成績:");
		puts("================================");
		puts("  學號    姓名  數學  英文  平均");
		puts("--------------------------------");
	}
	else
	{
		puts("======================================");
		puts("  學號    姓名  數學  英文  平均  名次");
		puts("--------------------------------------");
	}

	for (i = 0; i < SIZE; i++)
	{
		printf("%6d%8s%6d%6d%6d", studentGrade[i][0], name[i],
			studentGrade[i][1], studentGrade[i][2], studentGrade[i][3]);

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
		puts("================================");
	}
	else
	{
		puts("======================================");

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