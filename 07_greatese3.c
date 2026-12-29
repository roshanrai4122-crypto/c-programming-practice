#include<stdio.h>
#include<string.h>
int main(){
    int a,b,c;
    char choice[15];
    while(1){
        printf("Enter the first number:");
        scanf("%d",&a);
        printf("Enter the second number:");
        scanf("%d",&b);
        printf("Enter the third number:");
        scanf("%d",&c);
        if (a >= b && a >= c){
            printf("%d is greater.\n",a);
        }
        else if (b >= c){
            printf("%d is greatest.\n",b);
        }
        else{
            printf("%d is greatest.\n",c);
        }
        printf("\nDo you want to check greatest amont another 3 number ?(yes/no)");
        scanf("%14s",choice);
        if (strcmp(choice,"yes")!= 0 && strcmp(choice,"y") != 0){
            break;
        }
    }
    return 0 ;
}