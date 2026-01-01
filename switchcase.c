#include <stdio.h>

int main() {
    int day = 1; // Start with Monday

    while (day <= 6) {
        switch (day) {
            case 1:
                printf("Monday: Math, Physics, Chemistry\n");
                break;
            case 2:
                printf("Tuesday: History, English, Biology\n");
                break;
            case 3:
                printf("Wednesday: Geography, Art, Music\n");
                break;
            case 4:
                printf("Thursday: Computer Science, Physical Education, Economics\n");
                break;
            case 5:
                printf("Friday: Literature, Sociology, Psychology\n");
                break;
            case 6:
                printf("Saturday: Library, Project Work\n");
                break;
        }
        day++;
    }

    return 0;
}