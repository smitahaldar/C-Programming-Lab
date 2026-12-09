#include <stdio.h>

int main(void) {
    int firstNumber;
    int secondNumber;
    int temporary;

    printf("Enter two numbers: ");
    scanf("%d %d", &firstNumber, &secondNumber);

    printf("Before swapping: first = %d, second = %d\n",
           firstNumber, secondNumber);

    temporary = firstNumber;
    firstNumber = secondNumber;
    secondNumber = temporary;

    printf("After swapping: first = %d, second = %d\n",
           firstNumber, secondNumber);

    return 0;
}
