#include <stdio.h>

int main(void) {
    int choice;
    float firstNumber;
    float secondNumber;

    do {
        printf("\n--- Calculator Menu ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &firstNumber, &secondNumber);
        }

        switch (choice) {
            case 1:
                printf("Result: %.2f\n", firstNumber + secondNumber);
                break;

            case 2:
                printf("Result: %.2f\n", firstNumber - secondNumber);
                break;

            case 3:
                printf("Result: %.2f\n", firstNumber * secondNumber);
                break;

            case 4:
                if (secondNumber != 0.0f) {
                    printf("Result: %.2f\n", firstNumber / secondNumber);
                } else {
                    printf("Error: Cannot divide by zero.\n");
                }
                break;

            case 5:
                printf("Calculator closed.\n");
                break;

            default:
                printf("Invalid choice. Please choose 1 to 5.\n");
        }
    } while (choice != 5);

    return 0;
}
