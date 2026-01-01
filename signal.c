#include <stdio.h>

int main() {
    
    int color_number;

    printf("Enter a color number (1 for Red, 2 for Yellow, 3 for Green): ");

    
    scanf("%d", &color_number);

    switch (color_number) {
        // Case 1: If color_number is 1
        case 1:
            printf("Red -> Stop\n");
            
            break;

        // Case 2: If color_number is 2
        case 2:
            printf("Yellow -> Ready\n");
            break;

        // Case 3: If color_number is 3
        case 3:
            printf("Green -> Go\n");
            break;

        
        default:
            printf("Invalid input! Please enter 1, 2, or 3.\n");
            break;
    }

    return 0;
}