#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int matris1[3][3]={{5,2,4},{7,9,11},{13,18,14}};
	int matris2[3][3]={{5,13,20},{34,16,42},{89,7,26}};
	int toplam[3][3];
	int i,j;
	printf("Toplam Matrisi :\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			toplam[i][j]=matris1[i][j]+matris2[i][j];
			printf("%d \t",toplam[i][j]);
		}
		printf("\n");
	}
	return 0;
}
