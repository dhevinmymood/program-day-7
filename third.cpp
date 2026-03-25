#include <stdio.h>

int main () {
    int bil, jumlah = 0, digit; 

    printf("===== PROGRAM MENGHITUNG JUMLAH DIGIT DARI SEMUA ANGKA =====\n");
    printf("masukkan angka: ");
    scanf("%d", &bil);
    while(bil != 0) {
        digit = bil % 10;
        jumlah += digit;
        bil = bil / 10;
    }

    printf("hasil dari penjumlahan digit angka: %d", jumlah);
    return 0;
}