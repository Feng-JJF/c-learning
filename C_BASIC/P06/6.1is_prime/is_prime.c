#include <stdio.h>

int is_prime(int n);

int main(){
    int n;
    if(scanf("%d",&n) != 1 || n <= 1 ){printf("invalid\n");return 0;}  
    if(is_prime(n))printf("%d is prime\n",n);
    else printf("%d is not prime\n",n);
    return 0;
}

int is_prime(int n){
    for(int i = 2; i <= n / i; i++)
    {
        if(n % i == 0) return 0;
    }
    return 1;
}