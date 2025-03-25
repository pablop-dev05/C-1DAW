#include <stdio.h>

//8. Entrar valores en un array de 4 x 4, e intercambiar filas por columnas.

	//variables globales 
int t[4][4],i,j,aux;
	//inicio
int main()
{
		//introduccion de los datos en la matiz 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("introduce un numero [%d][%d] : ",i,j);
			scanf("%d",&t[i][j]);
		}
	}
		//visualizacion de los datos sin hacer la conversion
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%d \t",t[i][j]);
		}
		printf("\n");
	}
		//conversion
	for(i=0;i<=3;i++)
	{
		for(j=i+1;j<=3;j++) //hay que sumar le 1 a la i porque el primer valor no se mueve, de forma que mueve al resto 
		{
				aux=t[i][j];
				t[i][j]=t[j][i];
				t[j][i]=aux;
		}
	}
	
		//printeo de la matriz hecha 
	printf("\n\n\n MATRIZ ORDENADA\n");
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%d \t",t[i][j]);
		}
		printf("\n");
	}
}