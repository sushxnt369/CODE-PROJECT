#include <stdio.h>

// Function prototypes
void areaType1();                     // a) No arguments, no return value
void areaType2(float b, float h);     // b) Arguments, no return value
float areaType3();                    // c) No arguments, returns a value
float areaType4(float b, float h);    // d) Arguments, returns a value

int main() {
    float base, height, area;

    // a) No Arguments, No Return Value
    printf("--- Type (a): No Arguments, No Return Value ---\n");
    areaType1();

    // b) Arguments, No Return Value
    printf("\n--- Type (b): Arguments, No Return Value ---\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    areaType2(base, height);

    // c) No Arguments, Returns a Value
    printf("\n--- Type (c): No Arguments, Returns a Value ---\n");
    area = areaType3();
    printf("Area of triangle = %.2f\n", area);

    // d) Arguments, Returns a Value
    printf("\n--- Type (d): Arguments, Returns a Value ---\n");
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    area = areaType4(base, height);
    printf("Area of triangle = %.2f\n", area);

    return 0;
}

void areaType1() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    printf("Area of triangle = %.2f\n", 0.5 * b * h);
}

void areaType2(float b, float h) {
    printf("Area of triangle = %.2f\n", 0.5 * b * h);
}

float areaType3() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    return 0.5 * b * h;
}

float areaType4(float b, float h) {
    return 0.5 * b * h;
}