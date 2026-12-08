#include <stdio.h>
int main(){
    int a,b,c,digits = 0,sum = 0,reverse = 0;
    if(scanf("%d",&a) != 1){printf("invalid\n");return 0;}
    c = a;
    while(a > 0)
    {
        b = a % 10;
        a = a / 10;
        digits++;
        sum = sum + b;
        reverse = reverse * 10 + b;
    }
    if(c == 0)digits = 1; 
    // while(c > 0)
    // {
    //     b = c % 10;
    //     c = c / 10;
    //     reverse = b * reverse_counts + reverse;
    //     reverse_counts = reverse_counts / 10;
    // }
    printf("digits = %d\nsum of digits = %d\nreverse = %d\n",digits,sum,reverse);
    return 0;
}