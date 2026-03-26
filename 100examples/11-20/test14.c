//题目：将一个正整数分解质因数。例如：输入 90,打印出 90=2*3*3*5。

#include <stdio.h>
#include <math.h>

int isPrime(int x) {     //判断质数函数
    if (x == 1) return 0;
    if (x == 2) return 1;

    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

void math(int x) {      //运算步骤
    int flag = 1;       //标志位真好用！

    printf("%d = ", x);
    for (int i = 2; i <= x;i++) {
        if (isPrime(i)) {
            while (x % i == 0) {
                if (!flag) {
                    printf(" * ");
                }
                printf("%d", i);
                flag = 0;
                x = x / i;
            }
        }
    }
}

int main() {
    int x;

    printf("输入一个正整数:\n");
    scanf_s("%d", &x);

    math(x);

    return 0;
}