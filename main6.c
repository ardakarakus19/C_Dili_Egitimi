#include <stdio.h>
#include <stdlib.h>

/* Kullanýcýdan alýnan sayýya kadar olan sayýlarýn toplamý */

int main() 
{
	int toplam,sinir,i;
	printf("Lutfen Siniri girin");
	scanf("%d",&sinir);
	for(i=0;i<sinir;i++)
	{
		toplam=toplam+i;//toplam+=i;
		printf("%d inci satir Toplami %d \n",i,toplam);
	}
	printf("Sinire kadarki sayilarin toplami =%d",toplam);
	return 0;
}
