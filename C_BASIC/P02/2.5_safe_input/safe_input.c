#include<stdio.h>
int main(){
    int age,err_times = 0;
    while(err_times < 3)
    if(scanf("%d",&age) == 1 && age>0 && age <100)
        {
            printf("你的年龄是%d\n",age);
            break;
        }
    else{
        printf("输入有误\n");
        err_times++;
        int c;
        while((c = getchar()) != '\n' && c != EOF){}
    }
}