#include <stdio.h>

int main(void) {
    int integerValue;
    float floatValue;
    double doubleValue;
    char characterValue;
    char name[50];

    printf("Enter an integer: ");
    scanf("%d", &integerValue);

    printf("Enter a float value: ");
    scanf("%f", &floatValue);

    printf("Enter a double value: ");
    scanf("%lf", &doubleValue);

    printf("Enter a single character: ");
    scanf(" %c", &characterValue);

    printf("Enter a name: ");
    scanf(" %49[^\n]", name);

    printf("\n--- Values Entered ---\n");
    printf("Integer: %d\n", integerValue);
    printf("Float: %.2f\n", floatValue);
    printf("Double: %.2f\n", doubleValue);
    printf("Character: %c\n", characterValue);
    printf("Name: %s\n", name);

    return 0;
}
