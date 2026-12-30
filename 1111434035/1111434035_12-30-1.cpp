#include<stdio.h>
struct stu {
    char name[20];
    int id;
    float math, eng;
    double avg;
};

int main(void) {

    FILE* stuPtr ;

    struct stu empty_stu = { "", 0, 0.0, 0.0, 0.0 };

    fopen_s(&stuPtr, "student.dat", "wb");

    if ( stuPtr == NULL) {
        printf("file open error!!");
    }
    else {
        for (int i = 0; i < 100; i++) {
            fwrite(&empty_stu, sizeof(struct stu), 1, stuPtr);
        }

        fclose(stuPtr);

    }

	return 0;
}