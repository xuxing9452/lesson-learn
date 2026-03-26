#include<stdio.h>
#include<string.h>

int main() {
    int len=0;
    int i=0;
    int j=0,k=0,l=0,m=0,n=0;
    char str[100];

    fgets(str,100,stdin);
    while(str[len] != '\0') {
        len++;
    }
    printf("字符串长度为：%d。\n",len);

    for (i=0;i<len;i++) {
        if (str[i] == ' ') {
            j++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z') {
            k++;
        }else if (str[i] >= 'A' && str[i] <= 'Z') {
            l++;
        }else if (str[i] >= '0' && str[i] <= '9') {
            m++;
        }else {
            n++;
        }
    }

    printf("空格有%d个。\n",j);
    printf("大写字母有%d个。\n",l);
    printf("小写字母有%d个。\n",k);
    printf("数字有%d个。\n",m);
    printf("其他字符有%d个。\n",n);
    printf("\n");

    return 0;
}
