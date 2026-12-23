#include <stdio.h>
#define NUM 5          

typedef struct
{
	int id;            
	float math;        
	float english;      
	double avg;         
	char name[20];      
} Student;

void sort(Student[], int);        
void avg(Student[], int);          
void printArr(Student[], int);    

int main()
{
	Student stu[NUM] = {
		{ 105, 78, 82, 0, "Danny" },
		{ 102, 90, 85, 0, "Mary" },
		{ 109, 66, 71, 0, "Jimmy" },
		{ 101, 95, 98, 0, "Peter" },
		{ 107, 55, 60, 0, "Sue" }
	};
	int i;

	void (*f[3])(Student[], int) = { sort, avg, printArr };

	printf("\n原始資料\n");
	printf("================================\n");
	printf("  學號    姓名  數學  英文\n");
	printf("--------------------------------\n");
	for (i = 0; i < NUM; i++)
	{
		printf("%6d%8s%6.1f%6.1f\n", stu[i].id, stu[i].name, stu[i].math, stu[i].english);
	}
	printf("================================\n");

	f[1](stu, NUM);        
	f[0](stu, NUM);         
	f[2](stu, NUM);         

	return 0;
}

void avg(Student a[], int num)
{
	int i;

	for (i = 0; i < num; i++)
	{
		a[i].avg = (a[i].math + a[i].english) / 2.0;
	}
}

void sort(Student a[], int num)
{
	int pass, i;
	Student temp;                          

	for (pass = 1; pass < num; pass++)
	{
		for (i = 0; i < num - pass; i++)
		{
			if (a[i].avg < a[i + 1].avg)    
			{
				temp = a[i];                
				a[i] = a[i + 1];
				a[i + 1] = temp;
			}
		}
	}
}

void printArr(Student a[], int num)
{
	int i, j, rank;
	double max, min;

	printf("\n成績報表(平均由大到小)\n");
	printf("========================================\n");
	printf("  名次  學號    姓名  數學  英文    平均\n");
	printf("----------------------------------------\n");
	for (i = 0; i < num; i++)
	{
		rank = 1;
		for (j = 0; j < num; j++)
		{
			if (a[j].avg > a[i].avg)
				rank++;
		}
		printf("%6d%6d%8s%6.1f%6.1f%8.2f\n", rank, a[i].id, a[i].name,
			a[i].math, a[i].english, a[i].avg);
	}
	printf("========================================\n");

	max = a[0].avg;
	min = a[0].avg;
	for (i = 1; i < num; i++)
	{
		if (a[i].avg > max)
			max = a[i].avg;
		if (a[i].avg < min)
			min = a[i].avg;
	}
	printf("最高平均: %.2f\n", max);
	printf("最低平均: %.2f\n", min);
}