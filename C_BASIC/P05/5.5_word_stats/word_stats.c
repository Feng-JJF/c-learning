#include<stdio.h>
int main(){
    char s[100];
    int length=0,upper=0,lower=0,digits=0,others=0;
    if (fgets(s, sizeof s, stdin) == NULL) { printf("invalid\n"); return 0; }
    for(int i = 0; s[i] != '\0' ; i++){
        if(s[i] == '\n')continue;
        if(s[i] >= 'a' && s[i] <= 'z') lower++;
        else if(s[i] >= 'A' && s[i] <= 'Z') upper++;
        else if(s[i] >= '0' && s[i] <= '9') digits++;
        else others++;
        length ++;
    }
    printf("length = %d\nuppercase = %d\nlowercase = %d\ndigits = %d\nothers = %d\n",length,upper,lower,digits,others);
} 