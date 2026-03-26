#include<stdio.h>

void fun(int a[], int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] < a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
}

int main() {
    int aa[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 }, i;
    fun(&aa[3], 5);
    for (i = 0; i < 10; i++)
        printf("%d,", aa[i]);
    printf("\n");
    return 0;
}