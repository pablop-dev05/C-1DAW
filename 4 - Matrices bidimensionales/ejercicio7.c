#include <stdio.h>

/*7. Entrar valores en un array de 4 x 4, e intercambiar los valores de la primera fila con los de
la primera columna.*/

	//variables globales 
int t[4][4],i,j,aux,k;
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
	for(i=0 k=0;i<=3;i++)
	{
		aux=t[i][0];
		t[i][0]=t[0][i];
		t[0][i]=aux;
		k++;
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