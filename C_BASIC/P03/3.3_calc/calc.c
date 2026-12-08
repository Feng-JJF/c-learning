#include <stdio.h>
int main(){
    int input1,input2,output,err = 0;char op;
    printf("输入：");
    if(scanf("%d %c %d",&input1,&op,&input2) != 3){
        err = 3;
    }else{
        switch (op){
            case '+':output = input1 + input2;break;
            case '-':output = input1 - input2;break;
            case '*':output = input1 * input2;break;
            case '/':if(input2 == 0){
                err = 1;break;}
                    output = input1 / input2;break;
            default:err = 2;break;
                    }
    }

    switch (err){
        case 0:printf("输出：%d\n",output);break;
        case 1:printf("输出：division by zero\n");break;
        case 2:printf("输出：unknown operator\n");break;
        case 3:printf("输出: input ilegal\n");break;
    }
}