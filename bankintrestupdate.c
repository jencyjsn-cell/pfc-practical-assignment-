#include <stdio.h>

int main() {
    float balance;
    float interest, maintenanceCharge, bonusFactor;

    // Input initial balance
    printf("Enter initial account balance: ");
    scanf("%f", &balance);

    // Input values for operations
    printf("Enter interest amount to add: ");
    scanf("%f", &interest);

    printf("Enter annual maintenance charge to deduct: ");
    scanf("%f", &maintenanceCharge);

    printf("Enter bonus factor (e.g., 1.05 for 5%% bonus): ");
    scanf("%f", &bonusFactor);

    // Step 1: Add interest
    balance += interest;
    printf("\nBalance after adding interest: %.2f\n", balance);

    // Step 2: Deduct maintenance charge
    balance -= maintenanceCharge;
    printf("Balance after deducting maintenance charge: %.2f\n", balance);

    // Step 3: Multiply by bonus factor
    balance *= bonusFactor;
    printf("Balance after applying bonus factor: %.2f\n", balance);

    // Step 4: Divide equally among two linked accounts
    balance /= 2;
    printf("Balance after dividing into two accounts: %.2f\n", balance);

    return 0;
}