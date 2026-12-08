#include <stdio.h>

int main(){
    char name[] = "张三" , major[] =  "自动化";
    int age = 20;double height = 175.5;
    printf("===== 个人信息 =====\n");
    printf("姓名：%s\n",name);
    printf("年龄：%d\n",age);
    printf("专业：%s\n",major);
    printf("身高：%.2f\n",height);
    printf("====================\n");
} 