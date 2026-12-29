#include<stdio.h>
int main(){
    float l, b, A, P;
    printf("Enter the length of rectangle:");
    scanf("%f",&l);
    printf("Enter the breadth of rectangle:");
    scanf("%f",&b);
    A = l*b;
    P =2*(l+b);
    printf("The area of rectangle is :%.2f\n" "Perimeter is :%.2f",A,P);
    return 0;
}