#include <stdio.h>

/*7. Hacer un pseudocódigo que visualice todos los números naturales que hay desde
la unidad hasta un número que introducimos por teclado.*/

//variables 

int n;
int f; //es el numero que introduciremos por teclado 

main()
{
	n = 1;
	printf ("Vamos a hacer una visualizacion de numeros desde el 1 hasta el que se indique.");
	printf("\n indica un numero :");
	scanf("%d", &f);
	while(n<=f)
	{
		printf("\n %d", n);
		n = n+1;
	}
}