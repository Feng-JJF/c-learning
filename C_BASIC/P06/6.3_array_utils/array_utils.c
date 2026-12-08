#include<stdio.h>

int sum_array(int a[], int n);
int max_array(int a[], int n);
int min_array(int a[], int n);

int main(){
    int n,a[100];
    if(scanf("%d",&n) != 1 || n < 1 || n > 100){printf("invalid\n");return 0;}
    for(int i = 0; i < n; i++)
    {
        if(scanf("%d",&a[i]) != 1){printf("invalid\n");return 0;}
    }
    printf("sum = %d / max = %d / min = %d\n",sum_array(a,n),max_array(a,n),min_array(a,n));
    return 0;
}

int sum_array(int a[], int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum = sum + a[i];
    }
    return sum;
}

int max_array(int a[], int n){
    int max = a[0];
    for(int i = 0; i < n; i++){
        if(a[i] > max) max = a[i];
    }
    return max;
}

int min_array(int a[], int n){
    int min = a[0];
    for(int i = 0; i < n; i++){
        if(a[i] < min) min = a[i];
    }
    return min;
}