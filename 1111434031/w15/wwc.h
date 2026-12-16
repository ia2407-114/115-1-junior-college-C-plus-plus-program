#pragma once
#include <stdio.h>
#define StudentCount 5
#define SubjectCount 2


typedef struct 
{
	int Id;
	const char* Name;
	double Score[SubjectCount];
	double Avg;

}Student;

void FX_Avg(Student students[]) {
	for (unsigned int i = 0; i < StudentCount; i++)
	{
		double sum = 0;
		for (unsigned int j = 0; j < SubjectCount; j++) {
			sum += students[i].Score[j];
		}
		students[i].Avg = sum / SubjectCount;
	}
}
void Ut_Swap(Student s1,Student s2) {

}

void FX_Sort(Student students[]) {
	for (unsigned int i = 0; i < StudentCount; i++)
	{
		
	}
}


void Fx_Print(Student students[]) {
	printf("座號\t姓名\t英文\t數學\t平均\n");
	for (unsigned int i = 0; i < StudentCount; i++)
	{
		Student item = students[i];
		printf("%d\t", item.Id);
		printf("%s\t", item.Name);
		for (int j = 0; j < SubjectCount; j++)
		{
			printf("%.2lf\t", item.Score[j]);
		}
		printf("%.2lf\t", item.Avg);
		puts("");
	}
}

void QMain() {
	Student stus[StudentCount] = {
		{0,"奶龍",10,20},
		{2,"人神",19,90},
		{3,"菲比",50,76},
		{4,"諾諾",34,21},
		{5,"奶蛋",90,37},
	};
	FX_Avg(stus);
	Fx_Print(stus);
}


