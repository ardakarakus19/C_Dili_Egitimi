#include <stdio.h>
#include <stdlib.h>
#define PI 3.14

/* Sabit ve Deðiþkenler*/

int main() 
{ 	
	float yari_cap=5.7;
	float dairenin_alani,DaireninCevresi;
	dairenin_alani=PI*yari_cap*yari_cap;
	DaireninCevresi=2*PI*yari_cap;
	
	printf("Dairenin Alani:%f\n",dairenin_alani);
	printf("Dairenin Cevresi:%f",DaireninCevresi);
	
	
	return 0;
}
