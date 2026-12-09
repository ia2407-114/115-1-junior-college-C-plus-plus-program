#include <stdio.h>
#define ROWS 5
#define COLS 4

// 函式宣告
void sort_array(int data[][COLS], int rows, int (*compare)(int, int));
void swap_row(int* a, int* b);
int ascending(int a, int b);
int descending(int a, int b);
void print_report(const char* title, int data[][COLS], int rows);

int main(void) {
	int data[ROWS][COLS] = {
		{ 1, 60, 59, 0 }, // 學號, 數學, 英文, 平均
		{ 2, 87, 66, 0 },
		{ 3, 64, 67, 0 },
		{ 4, 100, 100, 0 },
		{ 5, 59, 61, 0 }
	};

	// 計算平均成績（整數除法）
	for (int i = 0; i < ROWS; i++) {
		data[i][3] = (data[i][1] + data[i][2]) / 2;
	}

	// 1. 主程式印出原始資料
	print_report("原始成績資料", data, ROWS);

	int flag = -1;
	printf("請輸入 0 或 1（0：由大到小，1：由小到大）：");
	scanf_s("%d", &flag);

	// 2. 依照選擇傳入對應的函數指標到 sort_array()
	if (flag == 0) {
		sort_array(data, ROWS, descending);
	}
	else if (flag == 1) {
		sort_array(data, ROWS, ascending);
	}
	else {
		printf("輸入無效，維持原排序。\n");
	}

	// 3. 排序後印出報表
	print_report("排序後成績報表", data, ROWS);

	return 0;
}

// 由小到大：前面比後面大時回傳 1（需要交換）
int ascending(int a, int b) {
	return a > b;
}

// 由大到小：前面比後面小時回傳 1（需要交換）
int descending(int a, int b) {
	return a < b;
}

// 交換整列（4 個 int 元素）
void swap_row(int* a, int* b) {
	for (int i = 0; i < COLS; i++) {
		int temp = *(a + i);
		*(a + i) = *(b + i);
		*(b + i) = temp;
	}
}

// 氣泡排序：透過函數指標 compare 決定升降冪
void sort_array(int data[][COLS], int rows, int (*compare)(int, int)) {
	for (int i = 0; i < rows - 1; i++) {
		for (int j = 0; j < rows - 1 - i; j++) {
			if (compare(data[j][3], data[j + 1][3])) {
				swap_row(data[j], data[j + 1]);
			}
		}
	}
}

// 印出報表
void print_report(const char* title, int data[][COLS], int rows) {
	printf("\n================ %s ================\n", title);
	printf("學號\t數學\t英文\t平均\n");
	printf("------------------------------------------\n");
	for (int i = 0; i < rows; i++) {
		printf("%d\t%d\t%d\t%d\n", data[i][0], data[i][1], data[i][2], data[i][3]);
	}
	printf("==========================================\n\n");
}
