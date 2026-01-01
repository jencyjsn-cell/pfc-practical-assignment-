#include <stdio.h>

int main() {
    float balance1, balance2;

    // Input balances
    printf("Enter first account balance: ");
    scanf("%f", &balance1);

    printf("Enter second account balance: ");
    scanf("%f", &balance2);

    // Using relational operators directly in printf
    // Relational expressions return 1 (true) or 0 (false)

    printf("\n--- Balance Comparison ---\n");

    printf("Both balances are equal        : %d\n", balance1 == balance2);
    printf("First balance > Second balance : %d\n", balance1 > balance2);
    printf("Second balance > First balance : %d\n", balance2 > balance1);

    return 0;
}