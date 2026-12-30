#include<stdio.h>
#include<stdbool.h>
int main(){
    int num , i ;
    bool is_prime = true;
    printf("Enter the number that you want to check prime or not:");
    scanf("%d",&num);
    if (num <= 1 ){
        is_prime = false;
    }
    else{
        for(i = 2 ; i < num; i++){
            if (num %i ==0){
                is_prime = false;
                break;
            }
        }
    }
    if(is_prime){
        printf("%d is prime number.",num);
    }
    else{
        printf("%d is not a prime number.",num);
    }
    return 0;
}