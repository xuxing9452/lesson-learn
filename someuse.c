//1.

#include <math.h>

// 取整数的绝对值
int abs(int x);

// 取双精度实数的绝对值
double fabs(double x);

// 计算e的x次幂
double exp(double x);

// 计算x的y次幂
double pow(double x, double y);

// 计算x的平方根
double sqrt(double x);


//2.

#include <string.h>

// 字符串连接
char *strcat(char *s1, char *s2);

// 查找字符在字符串中的位置
char *strchr(char *s, int ch);

// 比较两个字符串
int strcmp(char *s1, char *s2);

// 复制字符串
char *strcpy(char *s1, char *s2);

// 计算字符串长度
unsigned strlen(char *s);

// 查找子字符串在字符串中的位置
char *strstr(char *s1, char *s2);


//3.

#include <ctype.h>

// 判断字符是否为数字
int isdigit(int ch);

// 判断字符是否为小写字母
int islower(int ch);

// 判断字符是否为大写字母
int isupper(int ch);

// 将字符转换为小写
int tolower(int ch);

// 将字符转换为大写
int toupper(int ch);


//4.

#include <stdio.h>

// 关闭文件
int fclose(FILE *fp);

// 检查文件是否结束
int feof(FILE *fp);

// 从文件中读取一行字符串
char *fgets(char *buf, int n, FILE *fp);

// 打开文件
FILE *fopen(char *filename, char *mode);

// 从文件中读取数据
int fread(char *pt, unsigned size, unsigned n, FILE *fp);

// 格式化输入
int fscanf(FILE *fp, char *format, ...);

// 格式化输出
int fprintf(FILE *fp, char *format, ...);

// 移动文件指针
int fseek(FILE *fp, long offset, int base);

// 写入数据到文件
int fwrite(char *pt, unsigned size, unsigned n, FILE *fp);

// 从文件中读取一个字符
int getc(FILE *fp);

// 从标准输入读取一个字符
int getchar(void);

// 从标准输入读取一行字符串
char *gets(char *s);

// 格式化输出到标准输出
int printf(char *format, ...);

// 输出一个字符到标准输出
int putchar(char ch);

// 输出字符串到标准输出
int puts(char *str);

// 重命名文件
int rename(char *oldname, char *newname);

// 格式化输入从标准输入
int scanf(char *format, ...);