#include <stdio.h>

int main() {
    float a;
    float b;
    float i;
    float j;
    float x;
    float y;

    if(scanf("%f %f %f %f %f %f", &a, &b, &i, &j, &x, &y) == 6) {
        float result = ((a - b) * i) / j - (x + y);
        printf("%.3f\n", result);
    }

    return 0;
}