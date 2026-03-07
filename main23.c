#include <stdio.h>
#include <stdlib.h>

/* Pointer ile scanf printf*/
void giris(int [],int);
void cikis(int [],int);
int main() {
	int huseyin [5];
	int *p;
	int carpim=1;
	p=huseyin;
	giris(huseyin,5);
	for(p=huseyin;p<&huseyin[5];p++)
	{
		carpim*=*p;
	}
	printf("Dizi degerler carpimi = %d",carpim);
	cikis(huseyin,5);
		return 0;
}
void giris(int ibrahim[],int n)
{
	int *q;
	
	for(q=ibrahim;q<&ibrahim[n];q++)
	{
		printf("Dizinin elemanini girin\n");
		scanf("%d",q);
	}
}
void cikis(int ali[],int n)
{
	int *r;
	int i;
	r=ali;
	printf(" Girilen Dizi\n");
	for(i=0;i<n;i++)
	{
		printf("%d = %d\n",i+1,*(r+i));
		
	}
}
