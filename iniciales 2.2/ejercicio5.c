#include <stdio.h>

/*5. Visualizar y contar los números que son múltiplos de 2 o de 3 que hay entre 1 y
100.*/

//variables

int n;
int c;
int r2;
int r3;

main()
{
	n = 0;
	c = 0;
	while (n<=100)
	{
		r2 = n%2;
		r3 = n%3;
		if (r2==0 || r3==0)
		{
			printf("\n multiplo de dos o de tres: %d", n);
			c = c+1;
		}
		n = n+1;
	}
	printf("\n los multiplos de 2 o 3 son: %d", c);
}