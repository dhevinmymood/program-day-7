#include <stdio.h>
int balikAngka(int bil) {
    int balik = 0, digit;
    do {
        digit = bil % 10;
        balik = balik * 10 + digit;
        bil = bil / 10;
    } while (bil != 0);
    return balik;
}
int main() {
    int bil, hasil;

    printf("===== PROGRAM MEMBALIKKAN ANGKA =====\n");
    do {
        printf("masukkan angka: ");
        scanf("%d", &bil);

        if(bil < 10) {
            printf("digit harus lebih dari 1 agar bisa di balik. silahkan input ulang\n");
        }
    } while (bil < 10);

    printf("angka semula: %d\n", bil);
    hasil = balikAngka(bil);
    printf("hasil pembalikkan angka: %d\n", hasil);
    return 0;
}