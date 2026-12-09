#include <stdio.h>

int main(void) {
    int numbers[100];
    int count;
    int sum = 0;
    int i;

    printf("How many numbers will you enter? (1 to 100): ");
    scanf("%d", &count);

    if (count < 1 || count > 100) {
        printf("Please enter a number from 1 to 100.\n");
        return 1;
    }

    printf("Enter %d integers:\n", count);
    for (i = 0; i < count; i++) {
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    printf("Sum of the array elements = %d\n", sum);

    return 0;
}
