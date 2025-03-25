#include <stdio.h>

/*2. Escribir el algoritmo que permita visualizar los elementos positivos de una tabla.*/

	//variables globales 
int t[10],i;
	//inicio
int main()
{
		//introducir los datos por teclado
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla [%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]==0);
	}
		//visualizar los datos pares
	for(i=0;i<=9;i++)
	{
		if(t[i]%2==0)
		{
			printf("\n tabla [%d]=[%d]",i,t[i]);
		}
	}
	return 0;
}