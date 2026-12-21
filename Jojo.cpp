#include <stdio.h>

#define JUMLAH_SOAL 16

int bacaSkor(int nomor) {
    int skor;
    int valid = 0;

    while (!valid) {
        printf("Jawaban P%d [1] [2] [3] [4] [5]: ", nomor);
        if (scanf("%d", &skor) != 1) {
            while (getchar() != '\n');   
            printf("Input harus angka 1-5!\n");
        } else if (skor < 1 || skor > 5) {
            printf("Skor harus 1-5!\n");
        } else {
            valid = 1;
        }
    }
    return skor;
}

void rekomendasiRendah() {
    printf("\nKategori: REGULASI EMOSI RENDAH\n");
    printf("Kamu masih cukup sulit mengelola emosi. Tidak apa-apa, ini bisa dilatih.\n\n");

    printf("- Latihan Napas (Box Breathing 4-4-4-4)\n");
    printf("  Tarik napas 4 detik, tahan 4 detik,\n");
    printf("  hembuskan 4 detik, tahan 4 detik.\n");
    printf("  Lakukan 3-5 kali.\n\n");

    printf("- Jurnal Refleksi\n");
    printf("  Tulis dan jawab di buku:\n");
    printf("  1. Emosi apa yang kamu rasakan saat ini?\n");
    printf("  2. Seberapa kuat emosi tersebut?\n");
    printf("  3. Apakah cara yang ingin kamu pakai untuk mengekspresikan emosi\n");
    printf("     ini akan memperbaiki situasi?\n");
    printf("  4. Tindakan apa yang bisa membuat perasaanmu tersampaikan tanpa\n");
    printf("     merugikan diri sendiri atau orang lain?\n\n");

    printf("- Cerita ke orang yang kamu percaya (teman, keluarga, atau konselor).\n");
}

void rekomendasiSedang() {
    printf("\nKategori: REGULASI EMOSI SEDANG\n");
    printf("Kamu sudah cukup baik, tapi kadang masih terbawa emosi.\n\n");

    printf("- Gunakan teknik S.T.O.P\n");
    printf("  S - Stop         : Berhenti sejenak, jangan langsung bereaksi.\n");
    printf("  T - Take a Breath: Tarik napas dalam 3-5 kali.\n");
    printf("  O - Observe      : Perhatikan apa yang dirasakan dan dipikirkan.\n");
    printf("  P - Proceed      : Pilih tindakan yang paling membantu,\n");
    printf("                     bukan yang paling memuaskan emosi sesaat.\n\n");

    printf("- Fokus pada solusi, bukan emosi\n");
    printf("  Daripada bertanya: \"Kenapa ini terjadi pada saya?\"\n");
    printf("  Ganti menjadi    : \"Apa langkah yang bisa saya lakukan sekarang?\"\n");
}

void rekomendasiTinggi() {
    printf("\nKategori: REGULASI EMOSI TINGGI\n");
    printf("Kamu menunjukkan kemampuan yang baik dalam mengenali dan mengelola emosi.\n\n");

    printf("- Pertahankan kebiasaan yang sudah baik\n");
    printf("  Tetap melakukan refleksi diri secara berkala.\n");
    printf("  Kenali perubahan suasana hati sejak awal.\n");
    printf("  Jaga keseimbangan antara aktivitas, istirahat, dan hubungan sosial.\n\n");

    printf("- Kembangkan lebih jauh\n");
    printf("  Latih empati, komunikasi asertif, dan kemampuan\n");
    printf("  menghadapi tantangan yang lebih kompleks.\n");
}

int main() {
    const char *pertanyaan[JUMLAH_SOAL] = {
        "Saya menyadari emosi yang sedang saya rasakan.",
        "Saya bisa menyebutkan nama emosi saya (marah, sedih, cemas, dll).",
        "Saat marah, saya bisa menenangkan diri sebelum bereaksi.",
        "Saya berpikir dulu sebelum berbicara saat sedang emosi.",
        "Saya bisa tetap fokus pada tugas walaupun sedang kesal.",
        "Saya tidak mudah meledak saat menghadapi kritik.",
        "Saya bisa pulih dengan cepat setelah mengalami hal yang mengecewakan.",
        "Saya punya cara sehat untuk meredakan stres (olahraga, musik, jalan, dll).",
        "Saya bisa melihat masalah dari sudut pandang lain agar lebih tenang.",
        "Saya mampu menerima perasaan negatif tanpa menyalahkan diri berlebihan.",
        "Saya tidak melampiaskan emosi kepada orang lain.",
        "Saat cemas, saya bisa mengatur napas atau pikiran agar lebih tenang.",
        "Saya mencari solusi ketika menghadapi masalah, bukan hanya memikirkannya.",
        "Saya bisa mengungkapkan perasaan dengan cara yang sopan dan jelas.",
        "Suasana hati saya cukup stabil dari hari ke hari.",
        "Saya meminta bantuan orang lain ketika merasa kewalahan."
    };

    int skor, total, i;
    char ulang;

    do {
        total = 0;

        printf("=====================================\n");
        printf("   TES SELF REGULATION EMOSI\n");
        printf("=====================================\n");
        printf("Jawab sesuai kondisimu saat ini:\n");
        printf("1 = Sangat tidak sesuai\n");
        printf("2 = Tidak sesuai\n");
        printf("3 = Netral\n");
        printf("4 = Sesuai\n");
        printf("5 = Sangat sesuai\n\n");

        for (i = 0; i < JUMLAH_SOAL; i++) {
            printf("P%d. %s\n", i + 1, pertanyaan[i]);
            skor = bacaSkor(i + 1);
            total += skor;
            printf("\n");
        }

        printf("=====================================\n");
        printf("Total skor kamu: %d (skor 16 - 80)\n", total);
        printf("=====================================\n");

        if (total <= 37) {
            rekomendasiRendah();
        } else if (total <= 58) {
            rekomendasiSedang();
        } else {
            rekomendasiTinggi();
        }

        printf("\nCatatan: hasil ini hanya alat bantu refleksi diri, bukan diagnosis.\n");

        printf("\nIngin mengulang tes? (y/n): ");
        scanf(" %c", &ulang);
        printf("\n");

    } while (ulang == 'y' || ulang == 'Y');

    printf("Terima kasih sudah mencoba. Jaga dirimu ya!\n");
    return 0;
}
