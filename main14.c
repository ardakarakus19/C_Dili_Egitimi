#include <stdio.h>
#include <stdlib.h>

/*Deðer Degiþtiren ve Deðiþtirmeyen*/

int dizi_degistiren(int y[]);
int main()
{
	int dizi[]={100,200,300};
	int i;
	printf("***MAINDE\n***");
	for(i=0;i<3;i++)
	{
		printf("Dizinin %d elemani:%d\n",i+1,dizi[i]);
	}
	dizi_degistiren(dizi);
	printf("Dizinin Ilk Elemani:%d",dizi[0]);
	return 0;//Program baþarýyla çalýþtý
}
int dizi_degistiren(int y[])
{
	int i;
	printf("***Alt Fonksiyonda\n***");
	for(i=0;i<3;i++)
	{
		printf("Dizinin %d elemani:%d\n",i+1,y[i]);
	}
	y[0]=1500;
	printf("Dizinin Ilk Elemani:%d",y[0]);
	
}
