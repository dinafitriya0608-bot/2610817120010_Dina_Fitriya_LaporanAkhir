#include <stdio.h>

int main() {
    float Grade;
    scanf("%f", &Grade);

    if (Grade >= 80)
        printf("A\n");
    else if (Grade >= 70)
        printf("B\n");
    else if (Grade >= 60)
        printf("C\n");
    else if (Grade >= 50)
        printf("D\n");
    else
        printf("E\n");

    return 0;
}