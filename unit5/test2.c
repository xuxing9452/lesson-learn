#include<stdio.h>

int main() {

    int a[5];
    int *p;
    p = &a;

    for (int i = 0; i < 5; i++) {
        scanf_s("%d", p + i);
    }

    printf("输入的数据为：");

    for (int i = 4; i >= 0 ; i--) {
        printf("%d", *p++);
        printf(" ");
    }

    printf("\n");

    printf("最终输出：%d", *(p-1));

    return 0;
}