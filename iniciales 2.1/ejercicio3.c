#include <stdio.h>

/*3. Hacer un pseudocódigo que visualice los números pares entre 0 y 100.*/

//variables

int n;

main()
{
	n=2;
	while (n<=100)
	{
		printf("\n %d", n);
		n = n+2;
	}
}