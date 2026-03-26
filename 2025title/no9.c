#include <stdio.h>
#include <math.h>

int isPrime(int n) { //判断是否为质数的函数

    if (n < 2) {
        return 0;
    }

    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int x;

    printf("请输入值x=");
    scanf_s("%d",&x);

    for (int m = 2; m <= x/2 ; m++) {
        if (isPrime(m) && isPrime(x-m)) {
            printf("%d可以由俩个质数相加，式子为：\n",x);
            printf("%d=%d+%d\n",x,m,x-m);
            return 0;
        }
    }

    printf("%d不能由俩个质数相加\n",x);

    return 0;
}