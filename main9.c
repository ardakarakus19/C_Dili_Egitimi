#include <stdio.h>
#include <stdlib.h>

/* Diziler
Takýmýnýzýn haftalara göre aldýðý degerler
0,1,2,0,2,2,0,1,1,1
Eðer takým 15 ve üzerinde puan alýrsa ligde kalacak þekilde
Takýmýnýzýn durumunu hesaplayýn*/

int main() 
{
	int dizi[10]={0,1,0,2,2,2,0,1,1,1};
	int i,toplam=0;
	
	for(i=0;i<10;i++)
	{
		if(dizi[i]==1)
		{
			toplam=toplam+3;
		}
		else if(dizi[i]==0)
		{
			toplam=toplam+1;//toplam+=1
		}
		else
		{
			toplam=toplam;
		}
	}
	
	if(toplam>=15)
	{
		printf("Tebrikler Ligde %d puan KAldiniz!!!",toplam);
	}
	else
	{
		printf("Uzgunuz Ligden Dustunuz!!!\a");
	}
	
	
	return 0;
}
