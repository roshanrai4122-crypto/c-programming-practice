#include<stdio.h>
void printTable(int num);         //funcation declaration
 
int main(){
    int number;
    printf("Enter the number to see the table up to 10 :");
    scanf("%d", &number);
    printf("The multiplication table of %d:",number);
    printTable(number);
    return 0;
}
void printTable(int num){
    int i;
    for (i = 1 ; i <= 10; i++){
        int result = num * i;
        printf("%d * %d = %d\n",num,i,result);
    }
}