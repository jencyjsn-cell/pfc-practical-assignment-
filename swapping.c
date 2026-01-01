#include <stdio.h>
int main() {
    double a, b;
    printf("Enter first number (a): ");
    scanf("%lf", &a);
    printf("Enter second number (b): ");
    scanf("%lf", &b);
    double temp = a;
    a = b;
    b = temp;
    printf("\nAfter swapping, a = %.2lf\n", a);
    printf("After swapping, b = %.2lf\n", b);
    return 0;
}