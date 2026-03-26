#include <stdio.h>
#define PI 3.141592653589
#include <math.h>

int main() {
    int i=0;
    double sum = 0;
    for (i=1;sum*4-PI>1e-6 || sum*4-PI<-1e-6;i++) {   //也可以用下面的函数
    //for (i=1;fabs(sum*4-PI)>1e-6;i++) {
        if (i%2 !=0) {
            sum += 1.0/(2*i-1);
        }else {
            sum -= 1.0/(2*i-1);
        }
        // printf("PI的近似值为：%lf\n",4*sum);
    }
    printf("PI的近似值为：%lf\n",4*sum);

    return 0;
}
