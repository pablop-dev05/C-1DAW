#include <stdio.h>

/*4. Hacer un programa que visualice la suma de los 100 primeros números.*/

//variables

int n;
int s;

main()
{
	n = 0;
	s = 0;
	while (n<=100)
	{
		s = s+n;
		n = n+1;	
	}
	printf("la suma de los 100 primeros numeros es : %d", s);
}