#include <stdio.h>

/*4. Calcular el número de elementos negativos, cero y positivos de un vector dado de 10 elementos.*/

	//variables globales 
int t[5];cp,cn,i;
	//inicio
int main()
{
	cp=0;
	cn=0;
		//introduccion de dato
	for(i=0;i<=4;i++)
	{
		do
		{
			printf("tabla[%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]==0);
	}
		//operar con los datos 
	for(i=0;i<=4;i++)
	{
		if(t[i]>0)
		{
			cp++;
		}
		else
		{
			cn++;
		}
	}
		//printear resultados 
	printf(" Los numero positivos son :[%d] \n Los numeros negativos son :[%d]",cp,cn);
}