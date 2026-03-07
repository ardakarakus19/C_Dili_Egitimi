#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/* Doðrusal Kök Bulma IF/ELSE*/

int main()
{
	float delta,a,b,c,x,x1,x2,kok_delta;
	printf("Lutfen a,b,c katsayilarini girin");
	scanf("%f %f %f",&a,&b,&c);
	
	delta=b*b-4*a*c;
	
	if(delta>0)
	{
		x1=(-b+sqrt(delta))/(2.0*a);
		x2=(-b-sqrt(delta))/(2.0*a);
		printf("Reel Kökler\n");
		printf("X1 = %f \n",x1);
		printf("X2 = %f \n",x2);
	}
	else if(delta=0)
	{
		x=-0.5*b/a;
		printf("Kokler Esit");
		printf("X= %f",x);
	}
	else
	{
		kok_delta=(sqrt(-delta))/(2.0*a);
		x=-0.5*b/a;
		printf("Karmasik Kokler");
		printf("\nx1= %f + (%f)i",x,kok_delta);
		printf("\nx1= %f - (%f)i",x,kok_delta);
	}
	
	return 0;
}
