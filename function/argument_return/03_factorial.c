#include<stdio.h>
int factorial(int num);            //function declaration
 
int main(){
    int number,fact;
    printf("Enter a number to find the factorial: ");
    scanf("%d", &number);
    fact = factorial(number);
    printf("The factorial of %d is %d",number,fact);
    return 0;
 }

// function defination
int factorial(int num){
    int i ,fact =1 ;
    for(i = 1; i <= num ;i++){
        fact = fact * i ;
    }
    return fact;
}