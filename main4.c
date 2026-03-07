#include <stdio.h>
#include <stdlib.h>

/* Switch Case */

int main() 
{	
	float sayi1,sayi2,sonuc;
	char islem;
	
	printf("Yapilacak islemi girin\n Toplama icin + Cikarma icin - Carpma icin * Bolme icin / \n");
	scanf("%c",&islem);
	switch(islem)
	{
		case '+':
			printf("Lutfen ilk sayiyi Girin");
			scanf("%f",&sayi1);
			printf("Lutfen ikinci sayiyi Girin");
			scanf("%f",&sayi2);
			sonuc=sayi1+sayi2;
			printf("Sonuc = %f",sonuc);
			break;
		case '-':
			printf("Lutfen ilk sayiyi Girin");
			scanf("%f",&sayi1);
			printf("Lutfen ikinci sayiyi Girin");
			scanf("%f",&sayi2);
			sonuc=sayi1-sayi2;
			printf("Sonuc = %f",sonuc);
			break;
		case '*':
			printf("Lutfen ilk sayiyi Girin");
			scanf("%f",&sayi1);
			printf("Lutfen ikinci sayiyi Girin");
			scanf("%f",&sayi2);
			sonuc=sayi1*sayi2;
			printf("Sonuc = %f",sonuc);
			break;
		case '/':
			printf("Lutfen ilk sayiyi Girin");
			scanf("%f",&sayi1);
			printf("Lutfen ikinci sayiyi Girin");
			scanf("%f",&sayi2);
			sonuc=sayi1/sayi2;
			printf("Sonuc = %f",sonuc);
			break;
		default :
			printf("Yanlis islem girisi");
			break;
	}
	return 0;
}
