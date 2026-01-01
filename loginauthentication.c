#include <stdio.h>
#include <string.h>

int main() {
    char username[30], password[30];
    char correctUsername[] = "admin";
    char correctPassword[] = "1234";

    // Input from user
    printf("Enter Username: ");
    scanf("%s", username);

    printf("Enter Password: ");
    scanf("%s", password);

    // Authentication using logical operators
    if ((strcmp(username, correctUsername) == 0) && (strcmp(password, correctPassword) == 0)) {
        printf("\nLogin Successful.\n");
    } else {
        printf("\nInvalid Login.\n");
    }

    return 0;
}