#include<stdio.h>
int main(){
    int num ,rev =0,rem,temp;
    printf("Enter a number that you want to reverse:");
    scanf("%d",&num);
    temp = num;
    while (temp !=0){
        rem = temp %10;
        rev = rev *10 +rem;
        temp = temp / 10;
    }
    printf("reverse of the %d is %d",num,rev);
    return 0;
}