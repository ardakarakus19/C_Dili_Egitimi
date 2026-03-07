#include <stdio.h>
#include <stdlib.h>

/* Göstergeler #2*/
int main() {
	int *ptam,tam=33;
	
	ptam=&tam;
	printf("Tam icerik %d\n",tam);
	printf("Tam adres %p\n",&tam);
	printf("Tam adres %p\n",ptam);
	return 0;
}
