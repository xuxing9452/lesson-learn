//题目：输入某年某月某日，判断这一天是这一年的第几天？
//没写出来，这是原版答案：

#include<stdio.h>

int main() {
    int year,month,day,leap;
    printf("请输入 年,月,日 可判断这一天是该年第几天(包含逗号）:\n");
    scanf_s("%d,%d,%d",&year,&month,&day);
    int sum = 0;
    switch (month) {
        case 1: sum = 0; break;
        case 2: sum = 31; break;
        case 3: sum = 59; break;
        case 4: sum = 90; break;
        case 5: sum = 120; break;
        case 6: sum = 151; break;
        case 7: sum = 181; break;
        case 8: sum = 212; break;
        case 9: sum = 243; break;
        case 10: sum = 273; break;
        case 11: sum = 304; break;
        case 12: sum = 334; break;
    }
    //case中的sum是在本月前所有月份的天数之和
    sum = sum + day;
    // 判断是否为闰年,leap根据其为0或1
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        leap = 1;
    } else {
        leap = 0;
    }
    //如果月份不在2月之后只是1,2月；则2月是否闰月不影响天数
    if(leap == 1 && month>2) {
        sum++;
    }
    printf("第%d天",sum);
}


//这是我写的：

// #include <stdio.h>
// #define A 31
// #define B 30
//
// int math(int a,int b,int c) {
//     int sum =0;
//     switch (b) {
//         case 12: sum += B;
//         case 11: sum += A;
//         case 10: sum += B;
//         case 9:  sum += A;
//         case 8:  sum += A;
//         case 7:  sum += B;
//         case 6:  sum += A;
//         case 5:  sum += B;
//         case 4:  sum += A;
//         case 3:  sum += 28;
//         case 2:  sum += A;
//         case 1:  break;
//         default: return -1;
//     }
//     if ((a % 400 == 0 || (a % 100 != 0 && a % 4 == 0)) && b>2) {   //闰年的
//         sum +=1;
//     }
//     sum +=c;
//     return sum;
// }
//
// int main() {
//     int i,j,k;
//     int result=0;
//
//     printf("请输入日期（格式例如2019.01.13）：\n");
//     scanf_s("%d.%d.%d",&i,&j,&k);
//
//     if ((j<1 || j>12) && (k<1 || k>31)) {
//         printf("输入的日期错误\n");
//     }
//
//     result = math(i,j,k);
//     printf("这个日期是%d年的第%d天",i,result);
//
//     return 0;
//}