#include <stdio.h>
#include <string.h>

int main(void) {
    char password[50], email[50], confirm_password[50];

    printf("Enter your email: ");
    if (scanf("%49s", email) != 1) {
        printf("Invalid email.");
        return 1;
    }

    printf("Enter password: ");
    if (scanf("%49s", password) != 1) {
        printf("Invalid password.");
        return 1;
    }

    printf("Confirm password: ");
    if (scanf("%49s", confirm_password) != 1) {
        printf("Invalid confirmation.");
        return 1;
    }

    if (strcmp(password, confirm_password) != 0) {
        printf("\nPasswords do not match!");
    }
    else if (strcmp(password, "hero123") == 0 ||
             strcmp(password, "hero") == 0) {

        printf("\nEmail: %s", email);
        printf("\nLogin successful!");
    }
    else {
        printf("\nIncorrect password.");
    }

    return 0;
}