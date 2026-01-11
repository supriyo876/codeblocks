#include <stdio.h>

int can_form_triangle(float a, float b, float c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

int main() {
    float A, B, C;
    scanf("%f %f %f", &A, &B, &C);

    if (can_form_triangle(A, B, C)) {
        float perimeter = A + B + C;
        printf("Perimetro = %.1f\n", perimeter);
    } else {
        float area = ((A + B) * C) / 2;
        printf("Area = %.1f\n", area);
    }

    return 0;
}
