#include <stdio.h>

/*1. Inicializar una matriz de dos dimensiones con un valor constante dado K .*/

	//variables globales
int t[3][3],i,j,k;
	//inicio
int main()
{
	do
	{
		printf("introduce un numero para rellenar la matriz : ");
		scanf("%d",&k);
	}while(k<0);
		//introducir los datos en la matriz
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			t[i][j]=k;
		}
	}
		//visualizar los datos 
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d \t",t[i][j]);
		}
		printf("\n");
	}
}