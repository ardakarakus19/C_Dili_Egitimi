#include <stdio.h>
#include <stdlib.h>

/* Ýki matrisin Toplamýný yazan program*/

int main()
{
	int matris1[3][3]={{9,4,17},{21,58,10},{6,39,27}};
	int matris2[3][3]={13,29,7,5,99,17,35,22,47};
	int toplam[3][3];
	int i,j;
	
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			toplam[i][j]=matris1[i][j]+matris2[i][j];
			printf("%d\t",toplam[i][j]);
		}
		printf("\n");
	}	
	return 0;
}
