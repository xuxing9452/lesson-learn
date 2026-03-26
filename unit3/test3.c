#include <stdio.h>

int main () {
    int i,j;
    int num;
    char str[32];

    printf("请输入非负一个十进制数(0~2147483647):");
    scanf_s ("%d",&num);

    if (num==0) {
        printf("%d的二进制数为0。\n",num);
        return 0;
    }else if (num>0) {
        printf("十进制数%d对应的二进制数为：\n",num);
        for (i=0;i<32;i++) {
            str[i]= num%2+ '0';
            num=num/2;
        }

        for (j=i-1;j>=0;j--) {
            printf("%c",str[j]);
        }
        printf("\n");
    }else {
        printf("输入无效或超出范围。\n");
        return 0;
    }

    return 0;
}

// 有点bug这个程序，数太大益处并没有显示超出范围。