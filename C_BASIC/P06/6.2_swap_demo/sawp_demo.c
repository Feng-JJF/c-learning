#include<stdio.h>

void swap(int x , int y);

int main(){
    int a = 3, b = 7;
    swap(a,b);
    printf("a = %d b = %d",a,b);
}

void swap(int x , int y)
{
    int t = x;
    x = y;
    y = t;
}
//swap里把传进去的a b交换了 但是没有返回东西出来 只交换了传进去的形参 如果要真换回来 应该给地址 修改真实值