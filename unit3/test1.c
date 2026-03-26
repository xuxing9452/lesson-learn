#include<stdio.h>
int main() {
    int a[3][3];
    printf ("请输入一个3*3的矩阵：\n");

    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            scanf_s("%d",&a[i][j]);
        }
    }

    int sum =0;
    for (int i=0;i<3;i++) {
        sum += a[i][i];
    }

    //sum =a[0][0]+a[1][1]+a[2][2];
    printf("对角线元素之和为：%d\n",sum);

    return 0;
}