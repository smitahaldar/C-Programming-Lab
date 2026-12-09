#include <stdio.h>

int main(void) {
    int integerArray[5];
    float floatArray[5];
    char characterArray[5];
    int i;

    printf("Enter 5 integer values:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &integerArray[i]);
    }

    printf("Enter 5 float values:\n");
    for (i = 0; i < 5; i++) {
        scanf("%f", &floatArray[i]);
    }

    printf("Enter 5 characters:\n");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &characterArray[i]);
    }

    printf("\n--- Integer Array ---\n");
    for (i = 0; i < 5; i++) {
        printf("Value: %d\tAddress: %p\n",
               integerArray[i], (void *)&integerArray[i]);
    }

    printf("\n--- Float Array ---\n");
    for (i = 0; i < 5; i++) {
        printf("Value: %.2f\tAddress: %p\n",
               floatArray[i], (void *)&floatArray[i]);
    }

    printf("\n--- Character Array ---\n");
    for (i = 0; i < 5; i++) {
        printf("Value: %c\tAddress: %p\n",
               characterArray[i], (void *)&characterArray[i]);
    }

    return 0;
}
