#include<stdio.h>
int main(){
    int n,trans;
    if(scanf("%d",&n) != 1 || n < 0){printf("invalid\n");return 0;}
    int a[n];
    for(int i = 0; i < n; i++){
        if(scanf("%d",&a[i]) != 1){printf("invalid\n");return 0;}
    }
    for(int i = 0; i < (n / 2); i ++){
        trans = a[i];
        a[i] = a[n - i - 1];
        a[n - i -1] = trans;
    }
    for(int i = 0; i < n; i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}