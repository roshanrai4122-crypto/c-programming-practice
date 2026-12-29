#include<stdio.h>
#include<string.h>
int main(){
    int num;
    char choice[15];
    while(1){
    printf("Enter a number to check odd or even:");
    scanf("%d",&num);
    if (num %2 == 0){
        printf("The number %d is even. ",num);
    }
    else{
        printf("The number %d  is odd.",num);
    }
    printf("\nDo you want to check another number? (yes/no)");
    scanf("%14s",choice);
    if (strcmp(choice,"yes") != 0 && strcmp(choice,"y") != 0){
        break;
    }
    }
    return 0;
}