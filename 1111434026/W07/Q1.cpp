#include<stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
int max(int a, int b);
int dise(int c, int seed);
int c = 2;
int seed1 = (unsigned int)time(NULL);
int seed2 = (unsigned int)time(NULL)+1;
int highest = max(dise(c, seed1), dise(c, seed2));

printf_s("--------------------------------\n");
printf_s("兩者投擲結果中的最大值為: %d\n", highest);

return 0;
}

int dise(int c, int seed){
	int total = 0;
	srand(seed);
	for (int i = 1; i <= c; i++) {
		total=total+1+rand() % 6;
	}
	printf_s(" %d\n", total);
	return total;
}
int max(int a, int b) {
	if (a > b) {
		return a;
	}
	else{
		return b;
	}
}
