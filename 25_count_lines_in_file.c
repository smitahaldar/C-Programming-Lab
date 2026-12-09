#include <stdio.h>

int main(void) {
    FILE *fp;
    char filename[100];
    int ch;
    int lastCharacter = '\0';
    int lineCount = 0;
    int hasContent = 0;

    printf("Enter a text filename (for example, student.txt): ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file '%s'.\n", filename);
        printf("Check that the file exists in the program's working folder.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        hasContent = 1;
        lastCharacter = ch;

        if (ch == '\n') {
            lineCount++;
        }
    }

    if (hasContent && lastCharacter != '\n') {
        lineCount++;
    }

    fclose(fp);

    printf("Number of lines in the file: %d\n", lineCount);

    return 0;
}
