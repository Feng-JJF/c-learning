#include <stdio.h>
int main(){
    int min = 0,max = 10,input;const char *symbol,*on;
    printf("输入：");
    if(scanf("%d",&input) == 1){
        symbol = (input > 0) ? "positive" : (input < 0) ? "negative" : "zero";
        // on = (input > 0 && input < 10) ? "in" : "out of";
        on = (0 < input < 10) ? "in" : "out of";
        printf("%d is %s (%d, %d) / %s\n",input,on,min,max,symbol);
    }
}