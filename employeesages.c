#include <stdio.h>

int main() {
    int count = 0;
    int age;

    for (int i = 0; i < 10; i++) {
        printf("Enter age for employee %d: ", i + 1);
        scanf("%d", &age);

        if (age >= 30) {
            count++;
        }
    }

    printf("Total employees 30 years or older: %d\n", count);

    return 0;
}