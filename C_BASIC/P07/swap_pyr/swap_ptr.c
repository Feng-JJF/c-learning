#include <stdio.h>

void swap(int *x, int *y);

int main(){
    int a = 3, b = 7;
    // int *x = &a,*y = &b;
    printf("交换前：a = %d, b = %d\n",a,b);
    swap(&a,&b);
    printf("交换后：a = %d, b = %d\n",a,b);
}

void swap(int *x,int *y){
    int t = *x;
    *x = *y;
    *y = t;
}