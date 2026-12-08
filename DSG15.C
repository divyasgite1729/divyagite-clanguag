#include <stdio.h>

float base, height, area;

// (a) No arguments, no return value
void area1() {
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    area = 0.5 * base * height;
    printf("Area = %.2f\n", area);
}

// (b) Arguments, no return value
void area2(float b, float h) {
    printf("Area = %.2f\n", 0.5 * b * h);
}

// (c) No arguments, returns a value
float area3() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    return 0.5 * b * h;
}

// (d) Arguments, returns a value
float area4(float b, float h) {
    return 0.5 * b * h;
}

int main() {
    float b, h, result;

    printf("1. No arguments, no return value\n");
    area1();

    printf("\n2. Arguments, no return value\n");
    area2(10, 5);

    printf("\n3. No arguments, returns a value\n");
    result = area3();
    printf("Area = %.2f\n", result);

    printf("\n4. Arguments, returns a value\n");
    printf("Area = %.2f\n", area4(8, 4));

    return 0;
}
