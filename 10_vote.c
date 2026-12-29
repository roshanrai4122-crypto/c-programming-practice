#include<stdio.h>
#include<string.h>
int main(){
    int age;
    char choice[20];
    while (1){
        printf("Enter the age of person:");
        scanf("%d",&age);
        if (age >= 18){
            printf("The person is eligible for the voting\n");
    }
    else{
        printf("The person is not eliglible for the voting\n");
    }
    printf("\nDo you want to check another person eliglibility ? (yes/no)");
    scanf("%19s",choice);
    if (strcmp(choice,"yes") != 0  && strcmp(choice,"y") != 0){
        break;
    }
}
return 0;
}