#include <stdio.h>
#include <string.h>

#define JML_SOAL 16
#define JML_INDIKATOR 3

typedef struct {
    const char *nama;
    int awal;     
    int jumlah;  
    const char *saran;
} Indikator;

const char *soal[JML_SOAL] = {
    "Saya sadar apa yang sedang saya rasakan saat ini.",
    "Saya bisa menamai emosi saya (marah, sedih, cemas, dll).",
    "Saya tahu apa yang biasanya memicu emosi saya.",
    "Saya menyadari perubahan mood saya sejak awal.",
    "Saya bisa merasakan reaksi tubuh saat emosi muncul (jantung berdebar, tegang).",

    "Saat marah, saya menenangkan diri dulu sebelum bereaksi.",
    "Saya berpikir dulu sebelum bicara ketika sedang emosi.",
    "Saya tetap bisa fokus mengerjakan tugas meski sedang kesal.",
    "Saya tidak mudah meledak ketika dikritik.",
    "Saya tidak melampiaskan emosi kepada orang lain.",
    "Saat cemas, saya bisa menenangkan napas atau pikiran saya.",

    "Saya cepat bangkit setelah mengalami hal yang mengecewakan.",
    "Saya punya cara sehat untuk melepas stres (olahraga, musik, jalan santai).",
    "Saya bisa menerima perasaan negatif tanpa menyalahkan diri berlebihan.",
    "Saya mencari solusi saat ada masalah, bukan hanya memikirkannya.",
    "Saya berani minta bantuan orang lain saat merasa kewalahan."
};

Indikator indikator[JML_INDIKATOR] = {
    {"Kesadaran Emosi",   0, 5,
     "Coba catat 1 emosi utama tiap malam beserta penyebabnya (mood journal)."},
    {"Pengendalian Emosi", 5, 6,
     "Biasakan jeda 10 detik + tarik napas dalam sebelum merespons saat emosi naik."},
    {"Pemulihan Emosi",   11, 5,
     "Siapkan 2-3 kegiatan penenang favorit dan ceritakan beban ke orang terpercaya."}
};

int tanyaSkor(int nomor, const char *teks) {
    char buf[64];
    int nilai;

    printf("\n[%02d/%d] %s\n", nomor, JML_SOAL, teks);
    while (1) {
        printf("   Pilihan (1-5): ");
        if (fgets(buf, sizeof(buf), stdin) == NULL) return 3;
        if (sscanf(buf, "%d", &nilai) == 1 && nilai >= 1 && nilai <= 5) {
            return nilai;
        }
        printf("   >> Masukkan angka 1 sampai 5 saja ya.\n");
    }
}

void gambarBar(int persen) {
    int i, isi = persen / 10;
    printf("[");
    for (i = 0; i < 10; i++) printf(i < isi ? "#" : ".");
    printf("] %3d%%", persen);
}

const char *kategori(int total) {
    if (total <= 37) return "RENDAH";
    if (total <= 58) return "SEDANG";
    return "TINGGI";
}

void tampilCaraNilai(void) {
    printf("\n--- Cara Penilaian ---\n");
    printf("Ada %d pernyataan dalam 3 indikator.\n", JML_SOAL);
    printf("Skala: 1 (sangat tidak sesuai) sampai 5 (sangat sesuai).\n");
    printf("Total skor: 16 - 80\n");
    printf("  16 - 37 : Regulasi emosi RENDAH\n");
    printf("  38 - 58 : Regulasi emosi SEDANG\n");
    printf("  59 - 80 : Regulasi emosi TINGGI\n");
}

void jalankanTes(void) {
    int jawaban[JML_SOAL];
    int sub[JML_INDIKATOR];
    int persen[JML_INDIKATOR];
    int i, k, total = 0, terlemah = 0;

    printf("\n=== TES REGULASI EMOSI ===\n");
    printf("1=Sangat tidak sesuai  2=Tidak sesuai  3=Netral  4=Sesuai  5=Sangat sesuai\n");

    for (i = 0; i < JML_SOAL; i++) {
        jawaban[i] = tanyaSkor(i + 1, soal[i]);
    }

    for (k = 0; k < JML_INDIKATOR; k++) {
        sub[k] = 0;
        for (i = indikator[k].awal; i < indikator[k].awal + indikator[k].jumlah; i++) {
            sub[k] += jawaban[i];
        }
        total += sub[k];
        persen[k] = sub[k] * 100 / (indikator[k].jumlah * 5);
    }

    for (k = 1; k < JML_INDIKATOR; k++) {
        if (persen[k] < persen[terlemah]) terlemah = k;
    }

    printf("\n\n=========== HASIL ===========\n");
    for (k = 0; k < JML_INDIKATOR; k++) {
        printf("%-19s %2d/%2d  ", indikator[k].nama, sub[k], indikator[k].jumlah * 5);
        gambarBar(persen[k]);
        printf("\n");
    }
    printf("-----------------------------\n");
    printf("Total skor : %d dari 80\n", total);
    printf("Kategori   : %s\n", kategori(total));

    if (total <= 37) {
        printf("\nRegulasi emosimu masih perlu dilatih, dan itu sangat bisa berkembang.\n");
    } else if (total <= 58) {
        printf("\nRegulasi emosimu sudah cukup baik, tinggal dikuatkan di beberapa sisi.\n");
    } else {
        printf("\nRegulasi emosimu tergolong baik, pertahankan dan terus asah.\n");
    }

    printf("\nAspek yang paling perlu perhatian: %s\n", indikator[terlemah].nama);
    printf("Saran: %s\n", indikator[terlemah].saran);
    printf("\nCatatan: hasil ini hanya untuk refleksi diri, bukan diagnosis.\n");
}

int main(void) {
    char buf[32];
    int pilihan = 0;

    do {
        printf("\n==============================\n");
        printf("   MENU TES REGULASI EMOSI\n");
        printf("==============================\n");
        printf("1. Mulai tes\n");
        printf("2. Lihat cara penilaian\n");
        printf("3. Keluar\n");
        printf("Pilih menu: ");

        if (fgets(buf, sizeof(buf), stdin) == NULL) break;
        if (sscanf(buf, "%d", &pilihan) != 1) pilihan = 0;

        switch (pilihan) {
            case 1: jalankanTes();     break;
            case 2: tampilCaraNilai(); break;
            case 3: printf("\nTerima kasih, semangat terus!\n"); break;
            default: printf("\nMenu tidak tersedia, pilih 1-3.\n");
        }
    } while (pilihan != 3);

    return 0;
}
