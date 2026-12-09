#include <stdio.h>

unsigned long long factorial(int number) {
    unsigned long long result = 1;
    int i;

    for (i = 1; i <= number; i++) {
        result *= i;
    }

    return result;
}

int main(void) {
    int number;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &number);

    if (number < 0 || number > 20) {
        printf("Please enter an integer from 0 to 20.\n");
        return 1;
    }

    printf("Factorial of %d = %llu\n", number, factorial(number));

    return 0;
}
