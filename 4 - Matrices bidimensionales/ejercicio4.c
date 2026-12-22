#include <stdio.h>

/*4. Leer una matriz de 3 por 3 elementos y calcular la suma de cada una de sus filas y
columnas, dejando dichos resultados en dos vectores, uno de la suma de las filas y otro de
las columnas.*/

	//variables globales
int t[3][3];
int t1[3];
int t2[3];
int i,j,s,k;
	//inicio
int main()
{
		//introduccion de datos 
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("introduce un numero [%d][%d]: ",i,j);
			scanf("%d",&t[i][j]);
		}
	}
		//printear los resultados
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d\t",t[i][j]);
		}
		printf("\n");
	}
		//sumar los numeros de las filas 
	for(i=0, k=0;i<=2;i++)
	{
		for(j=0,s=0;j<=2;j++)
		{
			s=s+t[i][j];
		}
		t1[k]=s;
		k++;
	}
	for(j=0, k=0;j<=2;j++)
	{
		for(i=0,s=0;i<=2;i++)
		{
			s=s+t[i][j];
		}
		t2[k]=s;
		k++;
	}
	
	//printear los resultados 
	printf("\n\n");
	printf("RESULTADO DE LA SUMA DE FILAS : \n");
	for(i=0;i<=2;i++)
	{
		printf("%d \t",t1[i]);
	}
	printf("\n\n");
	printf("RESULTADO DE LA SUMA DE COLUMNAS : \n");
	for(i=0;i<=2;i++)
	{
		printf("%d \t",t2[i]);
	}
}
