// #include <stdio.h>
// #include <math.h>
// int main(){
//     int a;
//     if(scanf("%d",&a)!= 1 || a <= 1){printf("invalid");return 0;}
//     for(int i = 1; i <= sqrt(a) ; i++)
//     {
//         // printf("%.3f\n",sqrt(a));
//         if(a % i == 0 && i != 1){printf("%d is not prime(divided by %d)\n",a , i);break;}
//         if(i + 1 > sqrt(a)){printf("%d is prime\n",a);break;}
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int factor = 0,n;
    if(scanf("%d",&n) != 1 || n <= 1){printf("invalid\n");return 0;}
    for(int i = 2; i < n / i ; i++){
        if(n % i == 0){factor = i;break;}
    }
    if(factor)printf("%d is not prime (divided by %d)\n",n,factor);
    else printf("%d is prime\n",n);
    return 0;
}
