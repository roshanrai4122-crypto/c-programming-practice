#include <stdio.h>

int main() {
    float num;

    printf("Enter a number: ");
    scanf("%f", &num);

    if (num > 0) {
        printf("The number is Positive.");
    }
    else if (num < 0) {
        printf("The number is Negative.");
    }
    else {
        printf("The number is Zero.");
    }

    return 0;
}
