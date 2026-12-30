#include<stdio.h>
int main(){
    int num,sum = 0,rem,temp;
    printf("Enter the number to find the sum of digit.");
    scanf("%d",&num);
    temp = num;
    while (temp !=0){
        rem = temp % 10;
        sum = sum +rem;
        temp = temp /10;
    }
    printf("The sum is: %d ",sum);
    return 0;
}