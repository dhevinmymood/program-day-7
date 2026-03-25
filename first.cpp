#include <stdio.h>
void konversidetik(int jam, int menit, int detik, int sisa) {
    jam = detik / 3600;
    sisa = detik % 3600;
    menit = sisa / 60;
    sisa = sisa % 60;

    printf("hasil konversi: %d jam %d menit %d detik", jam, menit, sisa);
}
int main() {
    int jam, menit, detik, sisa;

    printf("===== PROGRAM KONVERSI DETIK =====\n");
    printf("masukkan jumlah detik: ");
    scanf("%d", &detik);

    konversidetik(jam, menit, detik, sisa);
    return 0;
}