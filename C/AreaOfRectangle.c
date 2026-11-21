#include <stdio.h>
int main()
{
    float length, width, Area;
    printf("Enter length :");
    scanf("%f", &length);
    printf("Enter width :");
    scanf("%f", &width);
    Area = length * width;
    printf("Area of rectangle is %f", Area);
    return 0;
}