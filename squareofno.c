#include <stdio.h>

// Function declaration and definition
int square(int num) {
    return num * num;
}

int main() {
    int number, result;

    printf("Enter an integer: ");
    scanf("%d", &number);

    // Calling the function and storing the returned value
    result = square(number);

    printf("The square of %d is %d\n", number, result);

    return 0;
}