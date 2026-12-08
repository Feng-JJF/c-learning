// #include <stdio.h>
// int main(){
//     int n;
//     if(scanf("%d",&n) != 1 || n <= 0){return 0;}
//     for(int i = 1;i <= n; i++){
//         for(int j = 1; j <= n - i; j++) printf(" ");
  
//         for(int j = 1;j <= (2 * i - 1); j++) printf("*");

//         printf("\n");
//     }
//     for(int i = n - 1; i >= 1 ; i--)
//     {
//         for(int j = 1; j <= n - i; j++)printf(" ");

//         for(int j = 1; j <= (2 * i - 1); j++)printf("*");

//         printf("\n");
//     }
//     return 0;
// }
#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    if(scanf("%d",&n) != 1 || n <= 0){printf("invalid\n");return 0;}
    for(int i =1; i <= (2 * n - 1) ; i++)
    {
        for(int j = 0; j < abs(i - n); j++)printf(" ");
        for(int j = 0; j < (2 * (n - abs(i - n)) - 1) ; j++)printf("*");
        printf("\n");
    }
    return 0;
}