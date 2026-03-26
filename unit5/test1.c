#include <stdio.h>

//用函数交换数据一定需要用指针
int change(int *x ,int *y) {
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a,b;
    printf("请输入a和b的值（俩数之间用空格隔开）：");
    scanf_s("%d %d",&a,&b);

    change(&a,&b);
    printf("a=%d b=%d",a,b);

    return 0;
}