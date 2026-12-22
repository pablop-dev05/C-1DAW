#include <stdio.h>

/*9. Hacer un programa para entrar valores en un array de 4 x 4, y que después sume los
elementos más grandes de cada fila.*/

	//variables
int t[4][4],i,j,s,mayor;
	//inicio
int main()
{
	//introduccion de los datos 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("introducir un numero [%d][%d] : ",i,j);
			scanf("%d",&t[i][j]);
		}
	}
	//operar con los datos 
	for(i=0,s=0;i<=3;i++)
	{
		for(j=0,mayor=0;j<=3;j++)
		{
			if(t[i][j]>mayor)
			{
				mayor=t[i][j];
			}
		}
		s=s+mayor;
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
	printf("la suma de los numeros mayores es : %d",s);
}