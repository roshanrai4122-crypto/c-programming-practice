#include <stdio.h>

int isArmstrong(void);

int main() {
    int result;

    result = isArmstrong();

    if (result == 1) {
        printf("It is an Armstrong number.");
    }
    else {
        printf("It is not an Armstrong number.");
    }

    return 0;
}

int isArmstrong(void) {
    int num, original, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    while (num != 0) {
        rem = num % 10;
        sum = sum + (rem * rem * rem);
        num = num / 10;
    }

    if (sum == original) {
        return 1;
    }
    else {
        return 0;
    }
}