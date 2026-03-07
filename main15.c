#include <stdio.h>

/* Bir dizinin elemanlarýný al ve 
   baþka bir diziye kopyala */
void Kopyala(int[], int, int[]);

int main()
{
    int n, i;

    printf("Dizimiz kac boyutlu olsun?: ");
    scanf("%d", &n);

    int dizi[n];
    int kdizi[n];

    for (i = 0; i < n; i++)
    {
        printf("Dizinin %d. elemanini giriniz: ", i + 1);
        scanf("%d", &dizi[i]);
    }

    Kopyala(dizi, n, kdizi);

    printf("Kopyalanan dizi:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d. eleman = %d\n", i + 1, kdizi[i]);
    }

    return 0;
}

void Kopyala(int kaynak[], int boyut, int hedef[])
{
    int i;
    for (i = 0; i < boyut; i++)
    {
        hedef[i] = kaynak[i];
    }
}
