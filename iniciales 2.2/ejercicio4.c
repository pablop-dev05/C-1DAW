#include <stdio.h>

/*4. Hacer un pseudocódigo que visualice los números del 1 al 100. Que calcule la
suma de todos los números pares por un lado, y por otro, la de todos los impares.*/

//variable

int n;
int sp;
int si;
int r;

main()
{
	n = 0;
	sp = 0;
	si = 0;
	while (n<=100)
	{
		printf("\n %d", n);
		r = n%2;
		if (r==0)
		{
			sp = sp+n;
		}
		else
		{
			si = si+n;
		}
		n = n+1;
	}
	printf("\n la suma de pares es: %d", sp);
	printf("\n la suma de impares es : %d", si);
	
}
