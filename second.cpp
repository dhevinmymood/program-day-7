#include <stdio.h>

int main() {
    int bil;

    printf("===== PROGRAM CEK BILANGAN POSITIF, NEGATIF DAN NOL =====\n");
    printf("masukkan bilangan yang ingin di cek: ");
    scanf("%d", &bil);

    if(bil < 0) {
        printf("%d adalah bilangan negatif\n", bil);
    }
    else if (bil > 0) {
        printf("%d adalah bilangan positif\n", bil);
    }
    else {
        printf("%d adalah bilangan netral (nol)\n", bil);
    }
    return 0;
}