#include <stdio.h>
int main()
{
    int n,max,min,num_max = 0,num_min = 0;
    double sum = 0,avg;
    if(scanf("%d",&n) != 1 || n <=0 || n > 100){printf("invalid\n");return 0;}
    int a[n];
    for(int i = 0; i < n; i++){
        if(scanf("%d" ,&a[i]) != 1){printf("invalid\n");return 0;}
    }
    max = a[0];min = a[0];
    for(int i = 0; i < n; i++){
        if(a[i] > max){max = a[i];num_max = i;}
        if(a[i] < min){min = a[i];num_min = i;}
        sum = sum + a[i];
    }
    avg = sum / n;
    printf("max = %d(at index %d)\nmin = %d(at index %d)\nsum = %.0f\navg = %.2f",max,num_max,min,num_min,sum,avg);
    return 0;
}