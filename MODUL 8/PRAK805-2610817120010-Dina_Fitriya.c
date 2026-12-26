#include <stdio.h>

struct Dompet {
    char nama[30];
    int saldo;
};

void topUp(struct Dompet *d, int nominal) {
    d->saldo += nominal;

    printf("Top up %d berhasil, saldo = %d\n",
           nominal, d->saldo);
}

void bayar(struct Dompet *d, int nominal) {
    if (d->saldo >= nominal) {
        d->saldo -= nominal;

        printf("Bayar %d berhasil, saldo = %d\n",
               nominal, d->saldo);
    } else {
        printf("Bayar %d gagal, saldo tidak cukup\n",
               nominal);
    }
}

int main(void) {
    struct Dompet d;
    int N;

    scanf("%s %d", d.nama, &d.saldo);
    scanf("%d", &N);

    char jenis[N];
    int nominal[N];

    // Memasukkan seluruh transaksi terlebih dahulu
    for (int i = 0; i < N; i++) {
        scanf(" %c %d", &jenis[i], &nominal[i]);
    }

    // Memproses dan menampilkan seluruh transaksi
    for (int i = 0; i < N; i++) {
        if (jenis[i] == 'T') {
            topUp(&d, nominal[i]);
        } else if (jenis[i] == 'B') {
            bayar(&d, nominal[i]);
        }
    }

    printf("Saldo akhir %s = %d\n", d.nama, d.saldo);

    return 0;
}