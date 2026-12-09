#include <stdio.h>
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int divide_calc(int a, int b, int *err);

int main(){
    int a,b,zero_flag = 0,op_err_flag = 0,result;char op;
    int *err_flag = &zero_flag;
    if(scanf("%d %c %d",&a,&op,&b) != 3){printf("illegal input\n");return 0;}
    switch(op){
    case '+' :result = add(a,b);break;
    case '-' :result = sub(a,b);break;
    case '*' :result = mul(a,b);break;
    case '/' :result = divide_calc(a,b,err_flag);break;
    default : op_err_flag = 1;
    }
    if(zero_flag == 1){printf("division by zero\n");return 0;}
    if(op_err_flag == 1){printf("unknown operator\n");return 0;}
    printf("%d %c %d -> %d\n", a, op, b, result);
}

int add(int a , int b){
    return a + b;
}
int sub(int a , int b){
    return a - b;
}

int mul(int a , int b){
    return a * b;
}

int divide_calc(int a, int b , int *err){
    if(b != 0)return a / b;
    else {*err = 1;return 0;}
}