#include <stdio.h>

int main() {
    int daily_usage;
    int total_consumption = 0;
    int day;

    printf("Enter daily electricity usage for 7 days (in units):\n");

    for (day = 1; day <= 7; day++) {
        printf("Day %d usage: ", day);
        scanf("%d", &daily_usage);
        total_consumption += daily_usage;
    }

    printf("Total weekly consumption is: %d units\n", total_consumption);

    return 0;
}