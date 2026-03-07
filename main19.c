#include <stdio.h>
#include <stdlib.h>

/* Pointer/ Gösterge #1*/

int main() {
	int sait=1453;
	char ibrahim ='A';
	float j=1919198.7984;
	int *psait,*pibrahim,*pj;
	
	psait=&sait;
	pibrahim=&ibrahim;
	pj=&j;
	
	
	printf(" Kapladigi Alanlar \n");
	printf(" sait = \t%d\n",sizeof(int));
	printf("ibrahim = \t%d\n ", sizeof(char));
	printf("J = \t\t %d\n",sizeof(double));
	
	printf("Adresler\n");
	printf("Sait'in adresi = %d= %p\n",&sait,&sait);
	printf("Ibrahim'in adresi= %d= %p\n",&ibrahim,&ibrahim);
	printf("J 'nin adresi = %d=%p\n",&j,pj);
	
	printf("Degerler\n");
	printf("Sait'in Degeri : %d\n",*psait);
	printf("Ibrahim'in Degeri : %c\n",*pibrahim);
	printf("J nin Degeri : %f\n",*pj);
	return 0;
}
