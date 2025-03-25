#include <stdio.h>
/*2. Rellenar una matriz identidad de 4 por 4.*/

/*
EXPLICACIÓN DE UNA MATRIZ IDENTIDAD: 
	una matriz identidad es aquella que su diagonal principal es 1 y el resto es 0

	EJEMPLO : 
		1 0 0 0
		0 1 0 0
		0 0 1 0
		0 0 0 1 
*/

	//variables globales 
int t[4][4],i,j;
	//inicio
int main()
{
		//introducir los datos 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			if(i==j)
			{
				t[i][j]=1;
			}
			else
			{
				t[i][j]=0;
			}
		}
	}
		//visualizar los datos 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
		printf("%d \t",t[i][j]);
		}
		printf("\n");
	}	
}