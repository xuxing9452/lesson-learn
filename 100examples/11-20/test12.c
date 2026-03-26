//题目：判断 101 到 200 之间的素数。

#include <stdio.h>
#include <math.h>

int isPrime (int x) {
    if (x==1)
        return 0;
    if (x==2)
        return 1;

    for (int i=2; i <= sqrt(x); i++) {
        if (x%i==0)
            return 0;
    }
    return 1;
}

int main () {
    printf ("101到200之间的素数有：\n");

    for (int i = 101; i <= 200; i++) {
        if (isPrime(i))
            printf("%d\t", i);
    }

    return 0;
}