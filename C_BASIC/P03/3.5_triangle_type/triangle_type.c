#include<stdio.h>
int main(){
    int a,b,c,max_side,min_side_1,min_side_2;
    if(scanf("%d %d %d",&a,&b,&c) ==3 && a > 0 && b > 0 && c > 0){
        max_side = (a > b) ? a : (b > c) ? b : c;
        if(max_side == a){min_side_1 = b;min_side_2 = c;}
        else if(max_side == b){min_side_1 = a;min_side_2 = c;}
        else{min_side_1 = a; min_side_2 = b;}
        
        if(min_side_1 + min_side_2 <= max_side)printf("not a triangle");
        else if(a == b && b == c)printf("equilateral");
        else if(a == b || b == c || a == c)printf("isosceles");
        else if(min_side_1 * min_side_1 + min_side_2 * min_side_2 == max_side * max_side)printf("right triangle");
        else printf("scalene");
    }
    else printf("invalid");
    return 0;
}
