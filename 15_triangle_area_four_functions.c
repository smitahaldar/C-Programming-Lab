#include <stdio.h>

float base;
float height;

void areaNoArgumentsNoReturn(void);
void areaArgumentsNoReturn(float b, float h);
float areaNoArgumentsReturns(void);
float areaArgumentsReturns(float b, float h);

int main(void) {
    float b;
    float h;
    float area;

    /* No arguments and no return value */
    areaNoArgumentsNoReturn();

    /* Arguments and no return value */
    printf("\nEnter base and height for the second calculation: ");
    scanf("%f %f", &b, &h);
    areaArgumentsNoReturn(b, h);

    /* No arguments but returns a value */
    area = areaNoArgumentsReturns();
    printf("\nArea using a function with no arguments and a return value: %.2f\n",
           area);

    /* Arguments and returns a value */
    area = areaArgumentsReturns(b, h);
    printf("Area using a function with arguments and a return value: %.2f\n",
           area);

    return 0;
}

void areaNoArgumentsNoReturn(void) {
    float area;

    printf("Enter base and height for the first calculation: ");
    scanf("%f %f", &base, &height);

    area = 0.5f * base * height;
    printf("Area using a function with no arguments and no return value: %.2f\n",
           area);
}

void areaArgumentsNoReturn(float b, float h) {
    float area = 0.5f * b * h;

    printf("Area using a function with arguments and no return value: %.2f\n",
           area);
}

float areaNoArgumentsReturns(void) {
    return 0.5f * base * height;
}

float areaArgumentsReturns(float b, float h) {
    return 0.5f * b * h;
}
