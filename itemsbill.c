#include <stdio.h>

int main() {
    
    float price1, price2, price3, price4, price5, total_bill;

    printf("Enter the price of item 1: ");
    scanf("%f", &price1);

    printf("Enter the price of item 2: ");
    scanf("%f", &price2);

    printf("Enter the price of item 3: ");
    scanf("%f", &price3);

    printf("Enter the price of item 4: ");
    scanf("%f", &price4);

    printf("Enter the price of item 5: ");
    scanf("%f", &price5);

    // Calculate the total bill by summing up the individual prices
    total_bill = price1 + price2 + price3 + price4 + price5;

    // Print the total bill
    printf("\nTotal bill: %.2f\n", total_bill);

    return 0;
}