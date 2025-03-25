#include <stdio.h>

/*11. Visualizar y contar los números que hay del 1 al 100, excepto los múltiplos de 2.*/

//variables 

int n;
int r;
int c; 

main()
{
	n = 0;
	r = n%2;
	while (n <= 100)
	{
		if (r != 0)
		{
			printf("\n %d \n",n);
			c = c+1;
		}
		n = n+1;
		r = n%2;
	}
	printf("\n los numero que entran en la lista son : %d", c);
}