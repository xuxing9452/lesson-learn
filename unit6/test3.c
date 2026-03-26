#include <stdio.h>

struct person {
    int num;
    char name[20];
    int count;
}person[3]={{1,"Li",0},{2,"Zhang",0},{3,"Wang",0}};


int main() {
    int leader_num[10];
    int num;
    int j=0;

    printf("输入评委打分（格式：评委号1~10 投票号1~3）：\n");

    for(int i=0;i<10;i++) {
        scanf_s("%d %d",&leader_num[i],&num);

        for(int j = 0;j < 3 ;j++) {
            if(num == person[j].num) {
                person[j].count++;
                break;
            }
        }
    }

    printf("投票结果为：\n");

    for (j=0;j<3;j++) {
        printf("%s:",person[j].name);
        printf("%d票\n",person[j].count);
    }

    return 0;
}