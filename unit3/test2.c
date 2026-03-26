#include <stdio.h>

void main (void) {
    unsigned int num;
    unsigned short digit[8],i,j;

    printf ("输入一个自然数:\n");
    scanf_s ("%u",&num);

    for (i=0; num !=0;i++) {
        digit[i]=num % 10;
        num=num / 10;
    }

    printf("颠倒的各位数字是：");
    for (j=0; j<i;j++) {
        printf ("%2u ",digit[j]);
    }

}