#include <stdio.h>

/*2. Leer una serie de números distintos de cero (el último número de la serie es -99)
y obtener el número mayor. Como resultado se debe visualizar el número mayor
y un mensaje de indicación de número negativo, caso de que se haya leído un
número negativo.*/

//variables

int n, mayor;

int main()
{
	printf("introduce un numero mayor a -99 : ");
	scanf("%d", &n);
	mayor = n;
	if(n<0)
		{
			printf("\n el numero es negativo %d", n);
		}
	while (n!=-99 && n>-99)
	{
		printf("\n introduce un numero mayor a -99 : ");
		scanf("%d", &n);
		if(n>mayor)
		{
			mayor = n;
		}
		if(n<0)
		{
			printf("\n el numero es negativo %d", n);
		}	
	}
	printf("\n el numero mayor es: %d",mayor);
	return 0;
}


