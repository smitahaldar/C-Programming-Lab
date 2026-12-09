#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int firstNumber;
    int secondNumber;

    printf("Enter two numbers: ");
    scanf("%d %d", &firstNumber, &secondNumber);

    printf("Before swapping: first = %d, second = %d\n",
           firstNumber, secondNumber);

    swap(&firstNumber, &secondNumber);

    printf("After swapping:  first = %d, second = %d\n",
           firstNumber, secondNumber);

    return 0;
}
