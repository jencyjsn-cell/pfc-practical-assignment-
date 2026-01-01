#include <stdio.h>

int main() {
    int attendance[30];
    int present_days = 0;
    int i;

    printf("Enter attendance for 30 days (1 for present, 0 for absent):\n");

    for (i = 0; i < 30; i++) {
        scanf("%d", &attendance[i]);
        if (attendance[i] == 1) {
            present_days++;
        }
    }

    printf("Total present days: %d\n", present_days);

    return 0;
}