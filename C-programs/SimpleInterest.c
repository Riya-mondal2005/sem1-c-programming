#include <stdio.h>
int main (){
    float p, r, t,si;
    printf("Enter the Principle amount p :");
    scanf("%f", &p);
    printf("Enter the rate of interest r :");
    scanf("%f", &r);
    printf("Enter the time t :");
    scanf("%f", &t);
    si = p * r * t/100;
    printf("Simple interest si is %f", si);
    return 0;
}
