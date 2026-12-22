#include <stdio.h>

/*3. Calcular la suma de los elementos de la diagonal principal de una matriz cuatro por cuatro.*/

	//variables globales 
int t[4][4],i,j,s;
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
		//suma de elementos de la siagonal
	for(i=0,s=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			if(i==j)
			{
				s=s+t[i][j];
			}
		}
	}
		//visualizar los elementos de la diagonal 
	for(i=0;i<=3;i++)
	{
		for(j=0;j<=3;j++)
		{
			printf("%d \t",t[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	printf("la suma de los elementos de la diagonal mayor es : %d",s);	
}