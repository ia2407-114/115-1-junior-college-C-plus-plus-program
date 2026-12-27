#include <stdio.h>
#define SIZE 5

typedef struct student
{
	int id;
	float math;
	float eng;
	double avg;
	char name[20];
}STU;

void printArr(STU stu[], int num);
void sort(STU stu[], int num);


int main() {
	int choice;
	STU stu[SIZE];

	for (int i = 0;i < SIZE;i++) {
		printf_s("id?\n");
		scanf_s("%d", &stu[i].id);
		printf_s("name?\n");
		scanf_s("%s", stu[i].name, (unsigned)sizeof(stu[i].name));
		printf_s("math english?\n");
		scanf_s("%f %f", &stu[i].math, &stu[i].eng);
		stu[i].avg = (stu[i].math + stu[i].eng) / 2.0;
	}
	printf("\noriginal grade :\n");
	for (int i = 0;i < SIZE;i++) {
		printf("原始資料：\n\n學號  姓名   數學       英文       平均成績\n");
		printf_s("%d %s %.2f %.2f %.2lf\n", stu[i].id, stu[i].name, stu[i].math, stu[i].eng, stu[i].avg);
	}
	void(*f[2])(STU stu[], int num) = { sort,printArr };
	printf("Enter a number between 0 , 2 to end：\n");
	scanf_s("%d", &choice);
	while (choice >= 0 && choice < 2) {
		(*f[choice])(stu, SIZE);
		printf("Enter a number between 0 , 2 to end：\n");
		scanf_s("%d", &choice);
	}


	return 0;
}

void sort(STU stu[], int num) {
	for (int i = 0;i < num - 1;i++) {
		for (int j = i + 1;j < num;j++) {
			if (stu[i].avg < stu[j].avg)
			{
				STU temp;
				temp = stu[i];
				stu[i] = stu[j];
				stu[j] = temp;
			}
		}
	}
}

void printArr(STU stu[], int num) {
	for (int i = 0;i < num;i++) {
		printf("classify資料：\n\n學號  姓名   數學       英文       平均成績  place\n");
		printf_s("%d %s %.2f %.2f %.2lf %d\n", stu[i].id, stu[i].name, stu[i].math, stu[i].eng, stu[i].avg, i + 1);
	}
	printf("highest.avg : %lf\n", stu[0].avg);
	printf("lowest.avg : %lf\n", stu[num - 1].avg);
}