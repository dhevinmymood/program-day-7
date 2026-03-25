#include <stdio.h>
#include <string.h>

int main() {
    char kata[100];
    int i, vokal = 0;

    printf("===== PROGRAM HITUNG JUMLAH HURUF VOKAL DALAM 1 KATA =====\n");
    printf("masukkan sebuah kata: ");
    scanf("%s", kata);

    for(i = 0; kata[i] != '\0'; i++) {
        if(kata[i] == 'a' || kata[i] == 'A'
        || kata[i] == 'i' || kata[i] == 'I'
        || kata[i] == 'u' || kata[i] == 'U'
        || kata[i] == 'e' || kata[i] == 'E'
        || kata[i] == 'o' || kata[i] == 'O') {
            vokal++;
        }
    }

    printf("jumlah huruf vokal didalam kata %s adalah: %d\n", kata, vokal);
    return 0;
}