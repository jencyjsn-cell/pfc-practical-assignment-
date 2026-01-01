#include <stdio.h>

int main() {
    int size = 4;

    // Outer loop for rows
    for (int i = 0; i < size; i++) {
        // Inner loop for columns
        for (int j = 0; j < size; j++) {
            printf("*");
        }
        // Move to the next line
        printf("\n");
    }

    return 0;
}