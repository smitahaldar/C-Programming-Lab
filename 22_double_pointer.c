#include <stdio.h>

int main(void) {
    int num;
    int *ptr;
    int **pptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;
    pptr = &ptr;

    printf("\nValue of num directly: %d\n", num);
    printf("Value through ptr (*ptr): %d\n", *ptr);
    printf("Value through pptr (**pptr): %d\n", **pptr);

    printf("\nAddress of num: %p\n", (void *)&num);
    printf("Value stored in ptr (address of num): %p\n", (void *)ptr);
    printf("Value stored in *pptr: %p\n", (void *)*pptr);
    printf("Address of ptr: %p\n", (void *)&ptr);
    printf("Value stored in pptr (address of ptr): %p\n", (void *)pptr);

    return 0;
}
