#include <stdio.h>

int main() {
    
    int customer_id;
    float units, charge, total_bill;

    //  input from the user
    printf("Enter Customer ID: ");
    scanf("%d", &customer_id);

    printf("Enter the number of units consumed: ");
    scanf("%f", &units);

    // Calculate the bill using conditional statements (if-else if-else)
    if (units <= 50) {
        // First 50 units at 0.50 per unit
        charge = units * 0.50;
    } else if (units <= 150) {
        // Next 100 units (50 to 150) at 0.75 per unit
        charge = 50 * 0.50 + (units - 50) * 0.75;
    } else if (units <= 250) {
        // Next 100 units (150 to 250) at 1.20 per unit
        charge = 50 * 0.50 + 100 * 0.75 + (units - 150) * 1.20;
    } else {
        // Above 250 units at 1.50 per unit
        charge = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (units - 250) * 1.50;
    }

    // Add a surcharge (e.g., 20%)
    total_bill = charge + (charge * 0.20);

    // Display the bill details
    printf("\n---------- Electricity Bill ----------\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Units Consumed: %.2f\n", units);
    printf("Total Charge (before surcharge): %.2f\n", charge);
    printf("Total Bill (with 20%% surcharge): %.2f\n", total_bill);
    printf("--------------------------------------\n");

    return 0;
}