#include <stdio.h>

int main() {
    int days = 30;
    float total_distance = 0.0;
    float daily_distance;
    int i;

    printf("Enter the daily walking distance (in km) for 30 days:\n");

    for (i = 1; i <= days; i++) {
        printf("Day %d: ", i);
        if (scanf("%f", &daily_distance) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1; 
        }
        total_distance += daily_distance;
    }

    printf("\nTotal kilometres walked in the month: **%.2f km**\n", total_distance);

    return 0;
}