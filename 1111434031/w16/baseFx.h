#pragma once


void Avg(Student students[]) {
    for (unsigned int i = 0; i < StudentCount; i++)
    {
        double sum = 0;
        for (unsigned int j = 0; j < SubjectCount; j++) {
            sum += students[i].Score[j];
        }
        students[i].Avg = sum / SubjectCount;
    }
}
int needSwap(Student a, Student b, int sortBy, int flag) {
    int cmp = 0;

    switch (sortBy) {
    case -1:
        if (a.Id > b.Id) cmp = 1;
        else if (a.Id < b.Id) cmp = -1;
        break;
    case -2:
        if (a.Avg > b.Avg) cmp = 1;
        else if (a.Avg < b.Avg) cmp = -1;
        break;
    default:
        if (a.Score[sortBy] > b.Score[sortBy]) cmp = 1;
        else if (a.Avg < b.Avg) cmp = -1;
        break;
    }

    if (cmp == 0) {
        return 0;
    }
    // 升序且前一个元素大于后一个元素交换
    // 降序且前一个元素小于后一个元素交换
    return flag ? (cmp > 0) : (cmp < 0);
}
void Swap(Student* s1, Student* s2) {
    Student tmp = *s1;
    *s1 = *s2;
    *s2 = tmp;
}
void Sort(Student students[], int sortBy, int flag) {
    int isSorted = 0;
    while (!isSorted)
    {
        isSorted = 1;
        for (unsigned int i = 1; i < StudentCount; i++)
        {
            if (needSwap(students[i - 1], students[i], sortBy, flag))
            {
                Swap(&students[i], &students[i - 1]);
                isSorted = 0;
            }
        }
    }
}
void Print(Student students[]) {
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
void strcpy(char *src,char *dec) {
    int i = 0;
    while (*(src + i) != '\0') {
        *(dec + i) = *(src + i);
    }
}