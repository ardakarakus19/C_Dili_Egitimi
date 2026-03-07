#include <stdio.h>
#include <stdlib.h>


/* Scanf Örneði Ýki Sayýnýn Ortalamasý*/

int main() 
{ 	
	int sayi1, sayi2;
	int ortalama;
	printf("Lutfen Ilk Sayiyi Giriniz:");
	scanf("%d",&sayi1);
	printf("Lutfen Ikinci Sayiyi Giriniz:");
	scanf("%d",&sayi2);
	ortalama=(sayi1+sayi2)/2;
	printf("Girdiginiz Iki Sayinin Ortalamasi:%d",ortalama);
	
	return 0;
}
