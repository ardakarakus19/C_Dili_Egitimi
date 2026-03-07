#include <stdio.h>
#include <stdlib.h>

/* Fibonacci Serisi:1 1 2 3 5 8 13 21 34 55
Girilen Sayi Kadar Fibonacci Sayisi 
Yazdýrýlmasý*/

int main() 
{
	int i, a=1,b=1,c;//a serideki ilk sayi, b ikinci, c ise 3. sayi
	int sayi;

	printf("Lutfen Bir Sayi Giriniz:");
	scanf("%d",&sayi);
	printf("%d\n",a);
	printf("%d\n",b);
	for(i=0;i<sayi;i++)
	{
		c=a+b;
		a=b;
		b=c;
		
		printf("%d\n",c);
	}
	
	return 0;
}
