#include <stdio.h>

float shizi(int a,float b) {
    if (a == 0) {
        return 1.0;
    }else if (a == 1) {
        return b;
    }else if (a >1 ) {
        return ( (2*a-1)*shizi(a-1,b)-(a-1)*shizi(a-2,b) ) / a ;
    }else
        printf("输入不正确。");
}


int main() {
    int n=0;
    float x=0;
    float result=0;

    printf("请输入阶数n=");
    scanf_s("%d",&n);
    printf("请输入自变量x=");
    scanf_s("%f",&x);

    result=shizi(n,x);

    printf("值为：%f",result);

    return 0;
}