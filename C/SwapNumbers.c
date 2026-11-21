#include <stdio.h>
int main(){
int a, b, temp;
printf("Enter a :");
scanf("%d", &a);
printf("Enter b :");
scanf("%d", &b);
temp = a;
a = b;
b = temp;
printf("After swapping a is %d and b is %d", a , b);

return 0;
}