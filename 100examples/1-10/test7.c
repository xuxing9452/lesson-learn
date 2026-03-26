//题目：输出特殊图案，请在c环境中运行，看一看，Very Beautiful!
//复制的答案

#include<stdio.h>

int main()
{
    char a=176,b=219;  //不用管，要的就是这个效果

    printf("%c%c%c%c%c\n",b,a,a,a,b);
    printf("%c%c%c%c%c\n",a,b,a,b,a);
    printf("%c%c%c%c%c\n",a,a,b,a,a);
    printf("%c%c%c%c%c\n",a,b,a,b,a);
    printf("%c%c%c%c%c\n",b,a,a,a,b);

    return 0;
}