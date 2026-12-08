#include <stdio.h>
int main(){
    int n,times = 0;
    if(scanf("%d",&n) != 1 || n < 0){printf("invalid\n");return 0;}
    int a[n];
    for(int i = 0; i < n; i++){
            if(scanf("%d",&a[i]) != 1){printf("invalid\n");return 0;}
    }
    for(int i = 0; i < n - 1; i++){
        int swap_flag = 0;
        for(int j = 0 ; j < n - 1 - i; j++){
            if(a[j] > a[j + 1]){
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                times ++;
                swap_flag = 1;
            }
        }
        if(swap_flag != 1)break;
    }
    for(int i = 0; i < n; i++)printf("%d ",a[i]);
    printf(", 交换%d次\n",times);
    return 0;
}
//有序数组也要一次不少的全部跑完 应该能提前结束吧 times不增加就应该break？