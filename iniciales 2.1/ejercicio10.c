#include <stdio.h>

/*10. Realizar un programa que visualice y cuente los múltiplos de 5 que hay entre 1 y
500.*/

//variables 

int n;
int c;

main()
{
	n = 5;
	c = 0;
	while (n<=500)
	{
		printf("\n %d", n);
		c = c+1;
		n = n+5;
	}
	printf("\n el numero de multiplos de 5 desde el 1 al 500 es: %d", c);
}