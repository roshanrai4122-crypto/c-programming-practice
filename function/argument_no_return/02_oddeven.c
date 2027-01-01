#include<stdio.h>
void checkOddEven(int num);  //function declaratiion with arguments no return

int main(){
    int num;
    printf("Enter the number to check odd or even:");
    scanf("%d",&num);
    checkOddEven(num);     //function call
    return 0;
}
void checkOddEven(int num){
    if (num % 2 == 0){
        printf("%d is even number.",num);
    }
    else {
        printf("%d is odd number.",num);
    } 
}
