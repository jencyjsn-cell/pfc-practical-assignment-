#include <stdio.h>

int main() {
    int day = 1; // Start with Monday

    while (day <= 6) {
        if (day == 1) {
            printf("Monday: Math, Physics, Chemistry\n");
        } else if (day == 2) {
            printf("Tuesday: History, English, Biology\n");
        } else if (day == 3) {
            printf("Wednesday: Geography, Art, Music\n");
        } else if (day == 4) {
            printf("Thursday: Computer Science, Physical Education, Economics\n");
        } else if (day == 5) {
            printf("Friday: Literature, Sociology, Psychology\n");
        } else if (day == 6) {
            printf("Saturday: Library, Project Work\n");
        }
        day++;
    }

    return 0;
}