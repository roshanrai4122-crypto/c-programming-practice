#include<stdio.h>
int sumOfDigits(int num);            //function declaration
 
int main(){
    int num ,sum;
    printf("Enter the number to find the sum of digits:");
    scanf("%d",&num);
    sum = sumOfDigits(num);
    printf("The sum of the digits is %d",sum);
    return 0;
}
int sumOfDigits(int num){
    int temp = num,rem,sum =0;
    while( temp != 0){
        rem = temp % 10;
        sum = sum + rem;
        temp = temp /10;
    }  
    return sum;
}
