#include<stdio.h>
int main(){
    float pi = 3.14 , r , Area;
    printf("Enter the radius r : ");
    scanf("%f",&r);
    Area = pi * r * r;
    printf("Area of circle is %f",Area);
    return 0;
}
