#include<stdio.h>
 int main(){
    char nam1[6],nam2[6],nam3[6];
    float sco1,sco2,sco3;
    printf("输入：\n");
    scanf("%s %f",nam1,&sco1);
    scanf("%s %f",nam2,&sco2);
    scanf("%s %f",nam3,&sco3);
    printf("\n输出：\n+-------------------+\n| name  | score     |\n+-------------------+\n"); 
    printf("| %-5s | %5.0f     |\n",nam1,sco1);
    printf("| %-5s | %5.0f     |\n",nam2,sco2);
    printf("| %-5s | %5.0f     |\n",nam3,sco3);
    printf("+-------------------+\n");
    printf("average = %.2f\n",(sco1 + sco2 + sco3)/3);   
 }