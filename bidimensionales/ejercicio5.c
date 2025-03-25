#include <stdio.h>

/*5. Hacer un programa para entrar valores numéricos en un array de 4 x 4. Mostrar la suma de
los elementos de la primera columna, la primera fila, la diagonal principal, y la segunda
diagonal.*/

	//variables globales 
int t[4][4],t1[4],t2[4];
int i,j,k,s,dp,d;
	//inicio
int main()
{
		//introduccion de los datos 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("introduce un numero [%d] [%d] : ",i,j);
			scanf("%d",&t[i][j]);
		}
	}
		//mostrar la matriz en pantalla 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%d\t",t[i][j]);
		}
		printf("\n");
	}
		//calcular las sumas de las filas y columnas 
	//filas 
	for(i=0, k=0;i<=3;i++)
	{
		for(j=0, s=0;j<=3;j++)
		{
			s=s+t[i][j];
		}
		t1[k]=s;
		k++;
	}
	//columnas 
	for(j=0, k=0;j<=3;j++)
	{
		for(i=0, s=0;i<=3;i++)
		{
			s=s+t[i][j];
		}
		t2[k]=s;
		k++;
	}
		//calculo de las diagonales 
	//diagonal principal
	for(i=0,dp=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			if(i==j)
			{
				dp=dp+t[i][j];	
			}	
		}	
	}	
	//diagonal segundaria
	s=0;
	for (int i = 0; i < 4; i++) 
	{
			s += t[i][4 -1 -i]; //parte desde 4 y va contando hacia atras.
    }	
	d=s;
	
		//printeo de los resultados 
	printf("\n\n");
	//suma de filas
	for(i=0;i<4;i++)
	{
		printf("%d \t",t1[i]);
	}
	printf("\n\n");
	//suma de columnas 
	for(i=0;i<4;i++)
	{
		printf("%d \t",t2[i]);
	}
	printf("\n\n");
	//suma de diagonales 
	printf("la suma de la diagona principal es : [%d] y la suma de la diagonal segundaria es : [%d]",dp,d);
}