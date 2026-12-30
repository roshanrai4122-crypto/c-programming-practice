#include<stdio.h>
#include<string.h>
int main(){
    int y ;
    char choice[20];
    while (1){
        printf("Enter the year:");
        scanf("%d",&y);
        if((y % 400 == 0) || (y % 4 ==0 && y% 100 != 0)){
        printf("The year is leap year.\n");
        }
        else{
        printf("The year is not leap year.\n");
        }
        printf("\nDo you want to check another year is leap year or not ? (yes/no)");
        scanf("%19s",choice);
        if (strcmp(choice,"yes")!= 0 && strcmp(choice,"y")!=0){
        break;
        }      
    }
        return 0;
}