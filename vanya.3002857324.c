#include <stdio.h>

int main() {
    int skor, total = 0;
    
    for (int i = 1; i <= 16; i++) {
        do {
            printf("P%d - Pilih skor [1] [2] [3] [4] [5]: ", i);
            scanf("%d", &skor);
            if (skor < 1 || skor > 5) {
                printf("Skor harus 1-5!\n");
            }
        } while (skor < 1 || skor > 5);
        total += skor;
    }
    printf("\nTotal = %d\n\n", total);
    
    if (total <= 37) {
        printf("Regulasi emosi rendah\n\n");
        printf("- Latihan Nafas:\n");
        printf("  Box Breathing 4-4-4-4\n");
        printf("  4 detik tarik nafas, 4 detik tahan, 4 detik hembuskan nafas, 4 detik tahan\n");
        printf("  Lakukan 3-5x\n\n");
        printf("- Jurnal refleksi\n");
        printf("  Menulis dan menjawab pertanyaan ini di buku:\n");
        printf("  Emosi apa yang kamu rasakan saat ini?\n");
        printf("  Seberapa kuat emosi tersebut?\n");
        printf("  Apakah cara yang ingin kamu lakukan untuk mengekspresikan emosi ini akan memperbaiki situasi?\n");
        printf("  Tindakan apa yang bisa kamu lakukan agar perasaanmu tersampaikan tanpa merugikan diri sendiri atau orang lain?\n");
    }
    else if (total <= 58) {
        printf("Regulasi emosi sedang\n\n");
        printf("- Gunakan teknik S.T.O.P\n");
        printf("  S - Stop\n");
        printf("  Berhenti sejenak dan jangan langsung bereaksi.\n");
        printf("  T - Take a Breath\n");
        printf("  Tarik nafas dalam 3-5 kali.\n");
        printf("  O - Observe\n");
        printf("  Perhatikan apa yang sedang dirasakan dan dipikirkan.\n");
        printf("  P - Proceed\n");
        printf("  Pilih tindakan yang paling membantu, bukan yang paling memuaskan emosi sesaat.\n\n");
        printf("- Fokus pada solusi bukan emosi\n");
        printf("  Daripada bertanya:\n");
        printf("  \"Kenapa ini terjadi pada saya?\"\n");
        printf("  Ganti pertanyaannya menjadi:\n");
        printf("  \"Apa langkah yang bisa saya lakukan sekarang?\"\n");
    }
    else {
        printf("Regulasi emosi tinggi\n\n");
        printf("- Pertahankan Kebiasaan yang Sudah Baik\n");
        printf("  Tetap melakukan refleksi diri secara berkala.\n");
        printf("  Mengenali perubahan suasana hati sejak awal.\n");
        printf("  Menjaga keseimbangan antara aktivitas, istirahat, dan hubungan sosial.\n\n");
        printf("- Kasih result\n");
        printf("  Anda menunjukkan kemampuan yang baik dalam mengenali, mengendalikan, dan mengelola emosi. ");
        printf("Fokus Anda saat ini adalah mempertahankan keterampilan tersebut serta mengembangkan empati, ");
        printf("komunikasi asertif, dan kemampuan menghadapi tantangan yang kompleks.\n");
    }
    
    return 0;
}