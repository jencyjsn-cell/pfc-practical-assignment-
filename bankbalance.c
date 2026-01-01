#include <stdio.h>

int main() {
    float balance;
    printf("Enter initial bank balance: ");
    scanf("%f", &balance);
    printf("Initial balance: %.2f\n", balance);

    // Apply interest (5%% rate)
    float interest = balance * 0.05;
    balance += interest;
    printf("Balance after interest: %.2f\n", balance);

    // Apply charges (fixed $10)
    float charges = 10.0;
    balance -= charges;
    printf("Balance after charges: %.2f\n", balance);

    // Apply bonus (fixed $50)
    float bonus = 50.0;
    balance += bonus;
    printf("Balance after bonus: %.2f\n", balance);

    // Apply division (split in half)
    int divisor = 2;
    balance /= divisor;
    printf("Balance after division: %.2f\n", balance);

    return 0;
}