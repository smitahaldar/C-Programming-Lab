#include <stdio.h>

int main(void) {
    float number1;
    float number2;
    float number3;
    float average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &number1, &number2, &number3);

    average = (number1 + number2 + number3) / 3.0f;

    printf("Average = %.2f\n", average);

    return 0;
}
