#include<stdio.h>
int main(){
    int score;char grade = '?';
    printf("输入：");

    if( scanf("%d",&score) == 1 && score <= 100 && score >=0 ){
        if(score >= 90 )
        grade = 'A';
        else if(score >=80 )   //>=80写前面就直接把80的执行了 而后才又过一遍90  输入abc后 &&判断直接就短路出去了 根本不会执行到后面score的判断
        grade = 'B';
        else if(score >= 60 )
        grade = 'C';
        else if(score >=0 )
        grade = 'D'; 
        printf("输出: %c\n",grade);      
    }
    else printf("invalid score\n");
}