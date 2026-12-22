#include <stdio.h>
//1. Crear un array de 10 números enteros y mostrarlo.

	//variables globales
int i,t[10];
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("tabla[%d]",i);
		scanf("%d",&t[i]);
	}
	printf("\n");
	for(i=0;i<=9;i++)
	{
		printf("%d\t",t[i]);
	}
	return 0;
}
