// unit3/test4 原题

#include <stdio.h>
//#include <string.h>

int main() {
    int i=0,j=0,k=0,l=0,m=0,n=0;
    int len = 0;
    char str[100];

    printf("请输入一串字符：");
    // gets(str);
    // 用gets()不用考虑回车是字符
    fgets(str,100,stdin);
    // 用fgets会把回车算作字符

    while(str[len]!='\0' && str[len]!='\n') {
        len++;
    }
    printf("字符串的长度为%d个字符。\n",len);

    for (i = 0; i < len; i++) {
        if (str[i] == ' ') {
            j++;
        }else if (str[i] >= 'a' && str[i] <= 'z') {
            k++;
        }else if (str[i] >= 'A' && str[i] <= 'Z') {
            l++;
        }else if (str[i] >= '0' && str[i] <= '9') {
            m++;
        }else if (str[i] != '\0' && str[i] !=  '\n') {
            n++;
        }
    }

    printf("空格有：%d\n",j);
    printf("小写字母有：%d\n",k);
    printf("大写字母有：%d\n",l);
    printf("数字有：%d\n",m);
    printf("其他字符有：%d\n",n);

    return 0;

}
