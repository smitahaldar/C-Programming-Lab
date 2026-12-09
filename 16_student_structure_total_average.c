#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
};

int main(void) {
    struct Student student;
    float total = 0.0f;
    float average;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &student.rollNo);

    printf("Enter student name: ");
    scanf(" %49[^\n]", student.name);

    printf("Enter marks in 3 subjects: ");
    for (i = 0; i < 3; i++) {
        scanf("%f", &student.marks[i]);
        total += student.marks[i];
    }

    average = total / 3.0f;

    printf("\n--- Student Details ---\n");
    printf("Roll number: %d\n", student.rollNo);
    printf("Name: %s\n", student.name);

    for (i = 0; i < 3; i++) {
        printf("Subject %d marks: %.2f\n", i + 1, student.marks[i]);
    }

    printf("Total marks: %.2f\n", total);
    printf("Average marks: %.2f\n", average);

    return 0;
}
