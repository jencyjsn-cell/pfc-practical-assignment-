#include <stdio.h>

int main() {
    int rows = 5;

    // Outer loop for rows
    for (int i = 0; i < rows; i++) {
        // Inner loop for columns: j runs from 0 to i
        for (int j = 0; j <= i; j++) {
            printf("*");
        }
        // Move to the next line
        printf("\n");
    }

    return 0;
}