#include <stdio.h>

/*7. Se dispone de una lista de 10 números enteros. Calcular su valor máximo y el orden que ocupan en
la tabla.*/

	// variablres globales 
int t[10],i,pm,mayor;
	//inicio
int main()
{
	mayor=0;
		//introducir los valores de las tablas 
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla[%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]<=0);
	}
		//ver el valor maximo
	for(i=0;i<=9;i++)
	{
		if(t[i]>mayor)
		{
			mayor=t[i];
			pm=i;
		}
	}
		//printear la solucion
	printf("El numero mayor es : [%d] que esta en la posicion [%d]",mayor,pm);
}