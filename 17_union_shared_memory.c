#include <stdio.h>

union Data {
    int integerValue;
    float floatValue;
    char characterValue;
};

int main(void) {
    union Data data;

    printf("Size of the union: %zu bytes\n", sizeof(data));

    printf("Address of integer member: %p\n", (void *)&data.integerValue);
    printf("Address of float member: %p\n", (void *)&data.floatValue);
    printf("Address of character member: %p\n", (void *)&data.characterValue);

    data.integerValue = 65;
    printf("\nInteger member currently stored: %d\n", data.integerValue);

    data.floatValue = 3.14f;
    printf("Float member currently stored: %.2f\n", data.floatValue);

    data.characterValue = 'A';
    printf("Character member currently stored: %c\n", data.characterValue);

    printf("\nAll three member addresses are the same because a union shares memory.\n");

    return 0;
}
