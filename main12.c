#include <stdio.h>

int enBuyukEleman(int dizi[], int boyut);
int main() {
    int c[6] = {17,2,85,97,30,72};
    int sonuc = enBuyukEleman(c, 6); // Fonksiyon çaðrýsý
    printf("Dizinin en büyük elemaný: %d\n", sonuc);
    return 0;
}
int enBuyukEleman(int dizi[], int boyut) {
    int enBuyuk = dizi[0],i;
    for ( i = 1; i < boyut; i++) {
        if (dizi[i] > enBuyuk) {
            enBuyuk = dizi[i];
        }
    }
    return enBuyuk;
}
