#include <stdio.h>
#include <string.h>

int main(void) {
    char str1[100];
    char str2[100];
    char copyStr[100];
    char reversedStr[100];
    char combinedStr[200];
    size_t length;
    size_t i;
    int comparison;

    printf("Enter the first string (maximum 98 characters): ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the second string (maximum 98 characters): ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    /* Copy the first string */
    strcpy(copyStr, str1);
    printf("\nCopied string: %s\n", copyStr);

    /* Find the length of the first string */
    length = strlen(str1);
    printf("Length of the first string: %zu\n", length);

    /* Reverse a copy of the first string */
    strcpy(reversedStr, str1);
    for (i = 0; i < length / 2; i++) {
        char temp = reversedStr[i];
        reversedStr[i] = reversedStr[length - 1 - i];
        reversedStr[length - 1 - i] = temp;
    }
    printf("Reversed first string: %s\n", reversedStr);

    /* Compare the two strings */
    comparison = strcmp(str1, str2);

    if (comparison == 0) {
        printf("The two strings are equal.\n");
    } else if (comparison < 0) {
        printf("The first string comes before the second alphabetically.\n");
    } else {
        printf("The first string comes after the second alphabetically.\n");
    }

    /* Concatenate the second string to a copy of the first */
    strcpy(combinedStr, str1);
    strcat(combinedStr, str2);
    printf("Concatenated string: %s\n", combinedStr);

    return 0;
}
