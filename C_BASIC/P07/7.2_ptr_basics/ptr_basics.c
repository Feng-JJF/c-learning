#include <stdio.h>

int main(){
    int a = 5;int *p = &a;
    printf("a = %d, &a = %p, p = %p, *p = %d\n&p = %p, siezeof(p) = %d, sizeof(*p) = %d\n",a,&a,p,*p,&p,(int)sizeof(p),(int)sizeof(*p));
    int arr[5] = {10,20,30,40,50};
    printf("arr = %p, &arr[0] = %p, arr + 1 = %p, &arr[1] = %p, (arr + 1 - &arr[1]) = %d\n",arr,&arr[0],arr + 1,&arr[1],(arr + 1 - &arr[1]));
    printf("arr[2] = %d, *(arr + 2) = %d, *(2 + arr) = %d\n",arr[2], *(arr + 2), *(2 + arr));
    char c = 'A'; char *cp = &c;
    printf("cp = %p,cp + 1 = %p, cp + 1 - cp = %d\n",cp,cp + 1,cp + 1 - cp);
    double d = 1.5; double *dp = &d;
    printf("dp = %p , dp + 1 = %p , dp + 1 - dp = %d\n",dp,dp + 1,dp + 1 - dp);
    printf("�ֽڲ int = %d, char = %d, double = %d\n",
       (int)((char *)(arr + 1) - (char *)arr),
       (int)((char *)(cp  + 1) - (char *)cp),
       (int)((char *)(dp  + 1) - (char *)dp));
}