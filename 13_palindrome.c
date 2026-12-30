#include<stdio.h>
int main(){
    int num ,rev =0,rem,temp;
    printf("Enter a number to check palindrome or not:");
    scanf("%d",&num);
    temp = num;
    while (temp !=0){
        rem = temp %10;
        rev = rev *10 +rem;
        temp = temp / 10;
    }
    if (num == rev){
        printf("The number is palindrome.");

    }
    else {
        printf("The number is not a palindrome .");
    }
    return 0;
}