#include <stdio.h>

 int main() {

 int x, result;
 x = 5;
 result = ++x * 10;
 printf("Using pre-increment (++x):\n");
 printf("Initial x = %d\n", 5);
 printf("Expression result = x * 10 = %d\n", result);
 printf("Value of x after operation = %d\n", x);

 x = 5;
 result = x++ * 10;
 printf("Using post-increment (x++):\n");
 printf("Initial x = %d\n", 5);
 printf("Expression result = x * 10 = %d\n", result);
 printf("Value of x after operation = %d\n", x);

 return 0;
 }