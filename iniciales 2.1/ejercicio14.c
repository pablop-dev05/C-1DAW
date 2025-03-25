#include <stdio.h>

/*14. Calcular la suma de los cuadrados de los números pares entre el 0 y el 100.*/

//variables 

int n;
int s;
int c;

main()
{
	n = 0;
	s = 0;
	while (n<=100)
	{
		c = n*n;
		s = s+c;
		n = n+2;
	}
	printf("\n la suma de todos los cuadrados de los pares del 0 al 100 es : %d", s);
}
