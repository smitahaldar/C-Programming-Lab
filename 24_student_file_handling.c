#include <stdio.h>

int main(void) {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;
    char line[150];

    printf("Enter roll number: ");
    scanf("%d", &rollNo);

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter marks: ");
    scanf("%f", &marks);

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error: Could not open the file for writing.\n");
        return 1;
    }

    fprintf(fp, "Roll number: %d\n", rollNo);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);
    fclose(fp);

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open the file for reading.\n");
        return 1;
    }

    printf("\n--- Student Details Read From File ---\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
