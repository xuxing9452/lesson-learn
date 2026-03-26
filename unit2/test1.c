#include <stdio.h>

int main() {
    int sum=0;

    printf("1-100之间的完全数为：\n");
    for (int i=1;i<=100;i++) {
        for (int j=1;j<i;j++) {
            if (i%j==0) {
                sum+=j;
                }
            }
        if (sum==i) {
            printf("%d ",i);
        }
        sum = 0;
    }

    return 0;
}