#include<stdio.h>
int main(){
    int a,sum = 0,product = 1,product_full_flag = 0,sum_full_flag = 0;const int INT_MAX = 2147483647;
    if(scanf("%d",&a) == 1 && a > 0){
        for(int i = 1 ;i <= a ; i++){
        if(sum <= INT_MAX - i)sum = sum + i;
        else sum_full_flag = 1;
        if(product < INT_MAX/i) product = product * i;
        else product_full_flag = 1;
    }
    if (sum_full_flag)     printf("sum > 2147483647\n");
    else                   printf("sum = %d\n", sum);
    if (product_full_flag) printf("product > 2147483647\n");
    else                   printf("product = %d\n", product);

    }
    else printf("invalid n");
    return 0;
} 