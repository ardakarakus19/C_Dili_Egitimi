#include <stdio.h>
#include <stdlib.h>

/* While döngüsü
Kullanýcýdan alýnan sayinin faktoriyeli*/

int main() 
{
	int i=1,sayi,faktoriyel=1;
	printf("Lutfen Bir Sayi Giriniz:");
	scanf("%d",&sayi);
	//for(i=0;i<=sayi;i++)
	while(i<=sayi)
	{
		faktoriyel=faktoriyel*i;
		i++;
	}
	printf("Girdiginiz Sayinin Faktoriyeli:%d",faktoriyel);
	
	return 0;
}
