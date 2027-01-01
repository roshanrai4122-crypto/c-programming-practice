#include<stdio.h>
int calculator(float a , float b,char op );     //function declaration

int main(){
    float a , b, result;
    char op;
    printf("Enter the first number :");
    scanf("%f",&a);
    
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Enter the second number :");
    scanf("%f",&b);
    result = calculator(a,b,op);
    printf("%.2f %c %.2f = %.2f",a,op,b,result);
}
int calculator(float a , float b,char op ){

    float result ;
    switch (op) {
        case '+':
             result = a+b;
            return result;
            break;

        case '-':
            result = a-b;
            return result;
            break;

        case '*':
            result = a*b;
            return result;
            break;

        case '/':
            if (b != 0) {
                result = a /b;
                return result;
            }
            else {
                printf("Math Error!");
            }
            break;

        default:
            printf("Invalid operator!");
    }

    return 0;
}
