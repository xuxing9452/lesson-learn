#include <stdio.h>

int main() {

    double sum=0;
    for (int i=1;i<=10;i++) {
        sum = sum + 1.0/i;
    }

    printf("sum=%f\n",sum);

    return 0;
}