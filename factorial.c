#include <stdio.h>


long long factorial(int n);

int main() {
    int num;
    long long fact;

    
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    
    if (num < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else {
        
        fact = factorial(num);
        printf("Factorial of %d = %lld\n", num, fact);
    }

    return 0;
}

long long factorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        
        return n * factorial(n - 1);
    }
}