#include <stdio.h>
int main (){
    float Celcius, Fahrenheit;
    printf("Enter the tempareture in Celcius :");
    scanf("%f", &Celcius);
    Fahrenheit = (Celcius * 9 / 5) + 32;
    printf("Tempareture in Fahrenheit is %f", Fahrenheit);
    return 0;
}