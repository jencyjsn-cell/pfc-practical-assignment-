#include <stdio.h>

int main() {
    int choice, num, i;
    do {
        printf("Menu:\\n");
        printf("1. Print multiplication table\\n");
        printf("0. Exit\\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting program. Goodbye!\\n");
        } else if (choice == 1) {
            printf("Enter a number to display its table: ");
            scanf("%d", &num);
            printf("Multiplication table for %d:\\n", num);
            i = 1;
            do {
                printf("%d x %d = %d\\n", num, i, num * i);
                i++;
            } while (i <= 10);
        } else {
            printf("Invalid choice. Please try again.\\n");
        }
        printf("\\n");
    } while (choice != 0);

    return 0;
}