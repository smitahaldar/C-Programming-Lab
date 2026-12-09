#include <stdio.h>

int main(void) {
    int a;
    int b;
    int c;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("\n--- Operator Precedence ---\n");
    printf("a + b * c = %d\n", a + b * c);
    printf("(a + b) * c = %d\n", (a + b) * c);

    printf("\n--- Associativity ---\n");
    printf("a - b - c = %d\n", a - b - c);
    printf("(a - b) - c = %d\n", (a - b) - c);

    return 0;
}
