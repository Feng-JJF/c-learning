#include <stdio.h>
int main(){
    int m,n;
    if(scanf("%d %d",&m,&n) != 2 || m <= 0 || n <= 0){printf("invalid\n");return 0;}
    int a[10][10],b[10][10];
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n ; j++)
        if(scanf("%d",&a[i][j]) != 1){printf("invalid\n");return 0;}
    }
    printf("original：\n");
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("%4d",a[i][j]);
        }
        printf("\n");
    }
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            b[j][i] = a[i][j];
        }
    }
    printf("transposed：\n");
    for(int i = 0; i < n; i++){
        for(int j = 0 ; j < m ; j++)
        {
            printf("%4d",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}