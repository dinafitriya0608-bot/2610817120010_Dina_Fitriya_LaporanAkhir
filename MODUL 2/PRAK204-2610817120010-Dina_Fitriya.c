#include <stdio.h>

int main() {
    float r;
    float t;
    float pi = 22.0 / 7.0;

    scanf("%f %f", &r, &t);

    float Volume = pi * r * r * t;
    float Area = 2 * pi * r * (r + t);
    float Perimeter = 2 * pi * r;

    printf("Volume = %.2f\n", Volume);
    printf("Luas = %.2f\n", Area);
    printf("Keliling = %.2f\n", Perimeter);

    return 0;
}