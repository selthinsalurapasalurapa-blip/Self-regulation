#include <stdio.h>

void hitungSkorDanInterpretasi(int jawaban[], int jumlahSoal) {
    int total = 0;
    int i;

    /* Total = J1 + J2 + ... + J16 */
    for (i = 0; i < jumlahSoal; i++) {
        total += jawaban[i];
    }

    printf("Total skor kamu: %d\n", total);

    if (total <= 37) {
        printf("Regulasi emosi rendah\n");
    } else if (total <= 58) {
        printf("Regulasi emosi sedang\n");
    } else {
        printf("Regulasi emosi tinggi\n");
    }
}

int main() {                     
    int jawaban[16];
    int i;

    for (i = 0; i < 16; i++) {
        printf("Jawaban soal %d: ", i + 1);
        scanf("%d", &jawaban[i]);
    }

    hitungSkorDanInterpretasi(jawaban, 16);
    return 0;
}
