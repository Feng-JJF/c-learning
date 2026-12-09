#include <stdio.h>

int *find_max(int *a, int n);

int main(){
    int n;int a[100];
    if(scanf("%d",&n) != 1 || n < 0 || n > 100){printf("invalid\n");return 0;}
    for(int i = 0; i < n; i++){
        if(scanf("%d",a + i) != 1){printf("invalid\n");return 0;}
    }
    int *p = find_max(a , n);
    if(p == NULL){printf("invalid(find_max ·µ»Ø NULL)");return 0;}
    printf("max = %d,index = %d\n",*p,(int)(p - a));
    return 0;
}

int *find_max(int *a, int n){
    if(n <= 0) return NULL;
    int *index = a;
    for(int i = 1; i < n; i++){
        if(a[i]> *index)index = a + i;
    }return index;
}