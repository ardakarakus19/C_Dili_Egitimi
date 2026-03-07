#include <stdio.h>
#include <stdlib.h>

/* Deðer Deðiþtirme Adres ile referans*/
void f1(int);
void f2(int *);
int main()
{
	int ahmed=19;
	printf("Fonksiyonlar Caðýrýlmadan önceki Deger %d\n",ahmed);
	f1(ahmed);
	printf("1. Fonksiyon caðýrýldýktan sonra Deger %d\n",ahmed);
	f2(&ahmed);
	printf("2. Fonksiyon caðýrýldýktan sonra Deger %d\n",ahmed);
	return 0;
}
void f1(int n)
{
	n=25;
	printf("1. fonksiyon icinde %d\n",n);
}

void f2(int *n)
{
	*n=30;
	printf("2. fonksiyon icinde %d\n",*n);
}
