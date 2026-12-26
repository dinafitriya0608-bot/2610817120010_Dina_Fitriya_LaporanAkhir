#include <stdio.h>
#include <math.h>

int main() {
    float A;
    float B;

    scanf("%f %f", &A, &B);

    float C = sqrt((B * B) - (A * A));

    float Base = C;
    float Height = A;
    float Perimeter = A + B + C;
    float Area = 0.5 * C * A;

    printf("Alas = %.0f cm\n", Base);
    printf("Tinggi = %.0f cm\n", Height);
    printf("Keliling = %.0f cm\n", Perimeter);
    printf("Luas = %.0f cm^2\n", Area);

    return 0;
}