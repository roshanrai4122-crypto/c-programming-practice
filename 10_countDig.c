#include<stdio.h>
int main(){
    int num , temp,count = 0, rem;
    printf("Enter the number to count the digit in it:");
    scanf("%d",&num);
    temp = num;
    while(temp!=0){
        rem = temp %10;
        count++;
        temp = temp /10;
    }
    printf("The number of digit in %d is: %d",num,count);
    return 0;
}
