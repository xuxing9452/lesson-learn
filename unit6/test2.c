// 采用指针

#include <stdio.h>

struct student {
    int num;
    char name[20];
    int grade;
}student[2]={{1,"张三",90},{2,"李四",30}};

int main () {
    struct student *p =student;

    for (int i=0;i<2;i++) {

        if (p[i].grade < 60) {
            printf("%s不及格\n",p[i].name);
        }

    }

    return 0;
}