#include <stdio.h>
/*8. Hacer un programa que visualice y cuente los múltiplos de 3 que hay entre 1 y
100.*/

//variables

int n;

main()
{
	n = 3;
	while(n<=100)
	{
		printf("\n %d", n);
		n = n+3;
	}
}