#include <stdio.h>
#include <stdlib.h>

/* Adres/Gösterge */

int main(int argc, char *argv[]) {
	
	int a,i;
	float b;
	float c[10];
	printf("A degerini yaz");
	scanf("%d",&a);
	printf("B degerini yaz");
	scanf("%f",&b);
	for(i=0;i<10;i++)
	{
		printf("Lutfen Dizinin %d inci elemanini girin\n",i+1);
		scanf("%f",&c[i]);
	}
	
	printf("A nin degeri %d ; B nin Degeri %f \n",a,b);
	for(i=0;i<10;i++)
	{
		printf("Lutfen Dizinin %d inci elemaninin degeri %f\n",i+1,c[i]);
	}
	
	printf ("Adresler\n");
	printf("A nin adresi %d; B nin Adresi %d",&a,&b);
	
	for(i=0;i<10;i++)
	{
		printf("\nLutfen Dizinin %d inci elemaninin adresi %d \n",i+1,&c[i]);
	}
	return 0;
}
