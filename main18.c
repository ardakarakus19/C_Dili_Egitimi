#include <stdio.h>
#include <stdlib.h>

/* Gösterge #3 */

int main() {
	
	char	*pk,k='a';
	int 	*pt,t=22;
	double	*pg,g=5.5;
	
	
	pk=&k;
	pt=&t;
	pg=&g;
	
	printf("Onceli Adresler pk=%p pt=%p pg=%p\n", pk,pt,pg);
	printf("Onceki Degerler k= %c t=%d g= %lf\n",*pk,*pt,*pg);
	
	
	pk++;
	pt--;
	pg=pg+10;
	
	printf("Sonraki Adresler pk=%p pt=%p pg=%p\n", pk,pt,pg);
	printf("Sonraki Degerler k= %c t=%d g= %lf",*pk,*pt,*pg);
		
	return 0;
}
