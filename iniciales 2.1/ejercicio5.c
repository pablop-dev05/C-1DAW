#include <stdio.h>

/*5. Hacer un pseudocódigo que visualice los números impares hasta el 100 y que
visualice cuantos impares hay.*/

//variables 

int n;
int c;

main()
{
	n=1;
	c=0;
	while (n<=100)
	{
		printf("\n %d", n);
		c = c+1;
		n = n+2;
	}
	printf("\n el numero de impares en la lista es : %d", c);
}