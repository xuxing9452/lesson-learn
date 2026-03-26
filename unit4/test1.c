#include <stdio.h>

int zs(int x) {
    int i=0;
    if (x < 2) {
        printf("输入不正确。\n");
        return 0;
    }else {
        for (i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                return 0;
            }
        }
        return 1;
    }
}

int main() {
    int N;

    printf ("请输入一个整数N：");
    scanf_s ("%d",&N);

    int i=0;
    int result=0;
    double sum=0;
    printf("2~%d间的质数有：",N);

    for (i = 2; i <= N; i++) {
        result = zs(i);
        if (result == 1) {
            printf("%d、",i);
            sum = sum + 1.0/i;
        }
    }

    printf("倒数和为：%.2f。\n",sum);

    return 0;
}
