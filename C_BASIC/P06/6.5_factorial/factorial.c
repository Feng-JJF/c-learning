#include<stdio.h>

long long factorial(int n);

int main(){
    int n;
    if(scanf("%d",&n) != 1 || n < 0 ){printf("invalid\n");return 0;}
    if(n > 20){printf("invalid(overflow)\n");return 0;}
    printf("%d! = %lld\n",n,factorial(n));
}

long long factorial(int n){
    long long result = 1;
    if(n == 0)return 1;
    for(int i = n; i > 0; i--)
    {
        result = result * i;
    }
    return result;
}