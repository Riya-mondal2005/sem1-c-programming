#include<stdio.h>
int main (){
    float a,b,c,d,Avg;
    printf("Enter a : ");
    scanf("%f",&a);
    printf("Enter b : ");
    scanf("%f",&b);
    printf("Enter c : ");
    scanf("%f",&c);
    printf("Enter d : ");
    scanf("%f",&d);
    Avg = (a+b+c+d)/4;
    printf("Avg of 4 numbers is %f",Avg);
    return 0;
}
