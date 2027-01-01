#include<stdio.h>
int findlargest(int a , int b, int c);                 //function declaration.

int main(){
    int a, b , c,largest;
    printf("Enter the first number:");
    scanf("%d",&a);
    printf("Enter the second number.");
    scanf("%d",&b);
    printf("Enter the third number:");
    scanf("%d",&c);
    largest = findlargest(a,b,c);   
    printf("The largest number is %d", largest);                               //function call
    return 0;
}
int findlargest(int a, int b, int c){                       //functiion defination

    if(a >= b && a>=c){
        return a;
    }
    else if(b >= c){
        return b;
    }
    else{
    return c;
}
}