// 不用指针

#include <stdio.h>

struct student {
    int num;
    char name[20];
    int grade;
}student[2]={{1,"张三",90},{2,"李四",30}};


int main() {

    for(int i=0;i<2;i++) {
        if(student[i].grade < 60) {
            printf("不及格学生：\n学号：%d 姓名：%s \n",student[i].num,student[i].name);
        }
    }

    return 0;
}