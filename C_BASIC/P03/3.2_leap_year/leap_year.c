#include <stdio.h>

int main(){
    int year;
    printf("输入：");
    scanf("%d",&year);
    if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0)printf("输出：leap year\n");
    else printf("输出：common year\n");
} 

// **要回答的问题**（写注释）：如果写的是 `year % 4 == 0 || year % 100 != 0 && year % 400 == 0`，1900 年会判成什么？为什么？
// 判成leap year 会直接执行前面的|| 直接判断为1了