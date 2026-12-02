#include <stdio.h>
int main(){
    int a , b , temp;
    printf("Enter the number a :");
    scanf("%d", &a);
    printf("Enter the number b :");
    scanf("%d", &b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping");
    printf("a is %d and b is %d", a,b);
    return 0;
}