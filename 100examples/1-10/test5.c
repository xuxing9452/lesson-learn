//题目：输入三个整数 x、y、z，请把这三个数由小到大输出。

#include<stdio.h>

void swap(int *p, int *q) {
    int temp = *p;
    *p = *q;
    *q = temp;
}

int main() {
    int x,y,z;
    printf("请输入x,y,z（中间用空格隔开）：");
    scanf_s("%d %d %d",&x,&y,&z);

    if(x>y) swap(&x,&y);
    if(x>z) swap(&x,&z);
    if(y>z) swap(&y,&z);

    printf("从小到大排序为：%d %d %d",x,y,z);

    return 0;
}