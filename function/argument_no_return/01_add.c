#include<stdio.h>
void add(int a, int b); // function declaration.
int main(){
    int a,b;
    printf("Enter the first number:");
    scanf("%d",&a);
    printf("Enter the second number:");
    scanf("%d",&b);
    add(a ,b);   // function call
    return 0;
}
void add(int a, int b){                //function defination.
    
    int result= a +b;
    printf("The result is :%d",result);
}