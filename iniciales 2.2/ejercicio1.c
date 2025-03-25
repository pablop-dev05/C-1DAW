#include <stdio.h>

/*1. Introducir un número por teclado. Que nos diga si es positivo o negativo.*/

//variables

int n;

main()
{
	printf("introduce un numero para ver si es positivo o negativo :");
	scanf("%d", &n);
	if (n>=0)
	{
		printf("el numero es positivo");
	}
	else
	{
		printf("el numero es negativo");
	}
}