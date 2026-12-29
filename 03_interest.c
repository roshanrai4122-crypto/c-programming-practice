#include<stdio.h>
int main(){
    float P,T,R,SI;
    printf("Enter the principle :");
    scanf("%f",&P);
    printf("Enter the rate:");
    scanf("%f",&R);
    printf("Enter the time:");
    scanf("%f",&T);
    SI = (P*T*R)/100;
    printf("The simple interest is : %.2f",SI);
    return 0;
}