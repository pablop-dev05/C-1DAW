#include <stdio.h>

/*6. Hacer un programa que visualice los números impares desde el 100 hasta la
unidad y que calcule su suma.*/

//variables 

int n;
int s;

main()
{
	n=99;
	s=0;
	while(n>0)
	{
		printf("\n %d", n);
		s = s+n;
		n = n-2;
	}
	printf("\n la suma de todos los impares es : %d", s);
}