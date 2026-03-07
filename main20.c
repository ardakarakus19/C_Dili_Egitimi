#include <stdio.h>
#include <stdlib.h>

/*Gösterge-Dizi Ýliþkisi*/
double ort(double [] ,int );
int main()
{
	double a[5]={1.1,2.2,3.3,4.4,5.5};
	double o;
	o=ort(a,5);
	printf("Ortalama deger = %lf",o);
	
	return 0;
}
double ort(double dizi[],int n)
{
	double *p ,t=0;
	int i;
	p=dizi;
	for( i=0; i<n;i++)
	{
		t+=*(p+i);
		printf("t=%lf\n",t);
	}
	return (t/n);
}
