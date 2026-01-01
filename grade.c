#include <stdio.h>
char calculate_grade(int marks1, int marks2, int marks3, float *average, int *total) {
    *total = marks1 + marks2 + marks3;
    *average =(float)*total / 3.0;
    
    if (*average >= 90.0) {
        return 'A';
    } else if (*average >= 80.0) {
        return 'B';
    } else if (*average >= 70.0) {
        return 'C';
    } else if (*average >= 60.0) {
        return 'D';
    } else {
        return 'F';
    }
}

int main() {
    int m1, m2, m3, total_marks;
    float avg_marks;
    char grade;

    printf("Enter marks for three subjects:\n");
    printf("Subject 1: ");
    scanf("%d", &m1);
    printf("Subject 2: ");
    scanf("%d", &m2);
    printf("Subject 3: ");
    scanf("%d", &m3);

    
    grade = calculate_grade(m1, m2, m3, &avg_marks, &total_marks);

    // Output the results
    printf("\n--- Results ---\n");
    printf("Total Marks: %d\n", total_marks);
    printf("Average Marks: %.2f\n", avg_marks);
    printf("Grade: %c\n", grade);

    return 0;
}