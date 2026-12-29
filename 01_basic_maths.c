#include<stdio.h>
int main()
{
    float a,b,sum,product,diff,div;
    printf("Enter first number:");
    scanf("%f",&a);
    printf("Enter the second number:");
    scanf("%f",&b);
    sum = a + b;
    product = a*b;
    diff = a-b;
    div = a/b;
    printf("The sum of two number %.2f and %.2f is :%.2f",a,b,sum);
    return 0;
}