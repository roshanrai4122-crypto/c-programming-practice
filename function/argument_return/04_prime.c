#include<stdio.h>
int is_prime(int num);        //function declaration
 
int main(){
    int number;
    int check;
    printf("Enter the number to check prime or not:");
    scanf("%d",&number);
    check = is_prime(number);
    if (check = 1){
        printf("The entered number %d is prime.",number);
    }
    else{
    printf("The entered number %d is not a prime " ,number);
    return 0;
    }
}
int is_prime(int num){
    if (num <=1) {
        return 0;
    }
    else{
        for(int i =1 ;i < num; i++){
        if (num % i == 0){
            return 1;
        }
        }
    }
}