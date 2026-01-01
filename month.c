#include <stdio.h>

int main() {
    int month_number, number_of_days;

    
    printf("Enter the month number (1-12): ");
    scanf("%d", &month_number);

    
    switch (month_number) {
        // Months with 31 days
        case 1:  // January
        case 3:  // March
        case 5:  // May
        case 7:  // July
        case 8:  // August
        case 10: // October
        case 12: // December
            number_of_days = 31;
            break;

        // Months with 30 days
        case 4:  // April
        case 6:  // June
        case 9:  // September
        case 11: // November
            number_of_days = 30;
            break;

        // February (special case for leap years)
        case 2:
            
            number_of_days = 28;
            break;

        
        default:
            printf("Invalid month number entered.\n");
            return 1; 
    }

    
    printf("The number of days in month %d is %d.\n", month_number, number_of_days);

    return 0; 
}