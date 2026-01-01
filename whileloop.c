#include <stdio.h>

int main() {
    int choice, num, i;
    while (1) {
        printf("Menu:\\n");
        printf("1. Print multiplication table\\n");
        printf("0. Exit\\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting program. Goodbye!\\n");
            break;
        } else if (choice == 1) {
            printf("Enter a number to display its table: ");
            scanf("%d", &num);
            printf("Multiplication table for %d:\\n", num);
            i = 1;
            while (i <= 10) {
                printf("%d x %d = %d\\n", num, i, num * i);
                i++;
            }
        } else {
            printf("Invalid choice. Please try again.\\n");
        }
        printf("\\n");
    }
    return 0;
}