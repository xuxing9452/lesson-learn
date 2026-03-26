
#include <stdio.h>
int main() {
    float a,b;
    scanf_s("%f %f",&a,&b);

    if(a>b) {
        printf("最大的数是：%10.2f",a);
    }else {
        printf("最大的数是：%10.2f",b);
    }
    return 0;
}
