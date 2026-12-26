#include <stdio.h>

int main() {
    float Grade_1;
    float Grade_2;

    printf("Masukkan Nilai Pertama : ");
    scanf(" %f", &Grade_1);

    printf("Masukkan Nilai Kedua : ");
    scanf(" %f", &Grade_2);

    printf("Hasil dari penjumlahan nilai pertama \"%g\" dan nilai kedua \"%g\" adalah \"%.2f\n", Grade_1, Grade_2, Grade_1 + Grade_2);

    return 0;

}