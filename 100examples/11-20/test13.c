//题目：打印出所有的"水仙花数"，所谓"水仙花数"是指一个三位数，其各位数字立方和等于该数 本身。例如：153是一个"水仙花数"，因为153=1的三次方＋5的三次方＋3的三次方。

#include <stdio.h>

int main() {
    int x,y,z;
    int sum;

    printf("水仙花数有:\n");

    for (int i=100; i < 1000; i++) {

        x = i / 100;
        y = (i % 100) / 10;
        z = (i % 100) % 10;

        sum = x*x*x + y*y*y + z*z*z;

        if (i == sum) {
            printf("%d\t", i);
        }

    }

    return 0;
}