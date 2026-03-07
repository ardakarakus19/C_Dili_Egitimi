#include <stdio.h>
#include <stdlib.h>

/* Fonksiyonlar ile hesap makinasý*/
int toplama(int a,int b);
int cikarma(int a, int b);
int carpma(int a,int b);
int bolme(int a , int b);
void ciktialma(int son);
int main() 
{
	int sayi1,sayi2,islem,islem_Sonuc;
	printf("Lutfen yapmak istediginiz islemin kodunu girin \n Toplama =1 Cýkarma =2 Carpma = 3 Bolme = 4 \n");
	scanf("%d",&islem);
	printf("Lutfen ilk sayiyi girin");
	scanf("%d",&sayi1);
	printf("Lutfen ikinci sayiyi girin");
	scanf("%d",&sayi2);
	switch (islem)
	{
		case 1:
			islem_Sonuc=toplama(sayi1,sayi2);
			break;
		case 2:
			islem_Sonuc=cikarma(sayi1,sayi2);
			break;
		case 3:
			islem_Sonuc=carpma(sayi1,sayi2);
			break;
		case 4:
			islem_Sonuc=bolme(sayi1,sayi2);
			break;
		default:
			printf("Hatalý islem secimi");
			break;
	}
	ciktialma(islem_Sonuc);
	
	return 0;
}
int toplama(int a,int b)
{ 
	int sonuc=a+b;
	return sonuc;
}

int cikarma(int a,int b)
{ 
	int sonuc=a-b;
	return sonuc;
}
int carpma(int a,int b)
{ 
	int sonuc=a*b;
	return sonuc;
}
int bolme(int a , int b)
{
	int sonuc=a/b;
	return sonuc;
}
void ciktialma(int son)
{
	printf("Islem sonucu = %d ",son);
}
