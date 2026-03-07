#include <stdio.h>
#include <stdlib.h>

/* Dizilerde Pointer*/
void Girisfonk(float lin[],int sayi);
void Ciktifonk(float fatma[],int n);
int main()
{
	float muhammed [18];
	float toplam=0,*pmami;
	pmami=muhammed;
	int i;
	Girisfonk(muhammed,18);
	Ciktifonk(muhammed,18);
	for(i=0;i<18;i++)
	{
		toplam+=*(pmami+i);
	}
	printf("Ortalama Deger = %f",toplam/18);
	return 0;
}
void Girisfonk(float lin[],int sayi)
{
	int i;
	float *plin;
	plin=lin;
	
	for(i=0;i<sayi;i++)
	{
		printf("Dizinin %d inci elemanini girin",i+1);
		scanf("%f",(plin+i));
	}
}
void Ciktifonk(float fatma[],int n)
{	int i;
	float *pfatma;
	pfatma=fatma;
	printf("Girilen Dizi\n");
	for(i=0;i<n;i++)
	{
		printf("%d=%f\n",i+1,*(pfatma+i));
	}
}
