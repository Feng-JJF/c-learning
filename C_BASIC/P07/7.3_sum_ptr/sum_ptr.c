#include <stdio.h>

int sum_array(const int *a, int n);

int main(){
    int n;int a[100];
    if(scanf("%d",&n) != 1 || n <1 || n > 100){printf("invalid\n");return 0;}
    for(int i = 0; i < n; i++){
        if(scanf("%d",a + i) != 1){printf("invalid\n");return 0;}
    }
    if(n < 3){
        int total = sum_array(a,n);
        printf("sum = %d,后%d个 = %d\n",total,n,total);return 0;
    }//后三个不存在的时候单独开分支
    printf("sum = %d,后3个 = %d\n",sum_array(a,n),sum_array(a + n - 3,3));
}

int sum_array(const int *a,int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum = sum + *(a + i);
    }
    return sum;
}