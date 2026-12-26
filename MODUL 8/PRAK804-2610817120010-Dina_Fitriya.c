#include <stdio.h>

struct Peserta {
    char nama[50];
    int umur;
    int skor;
};

int main(void) {
    struct Peserta peserta[10];
    int n;
    int tertinggi = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s %d %d",
              peserta[i].nama,
              &peserta[i].umur,
              &peserta[i].skor);

        if (peserta[i].skor > peserta[tertinggi].skor) {
            tertinggi = i;
        }
    }

    printf("Peserta dengan skor tertinggi adalah %s\n",
           peserta[tertinggi].nama);

    printf("dengan skor %d\n",
           peserta[tertinggi].skor);

    return 0;
}