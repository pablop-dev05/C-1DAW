#include <stdio.h>

/*7. Sumar los números pares del 2 al 100 e imprimir su valor.*/

//variables 

int n, r, s;
int main()
{
	n=2;
	s=0;
	while(n<=100)
	{
		r=n%2;
		if(r==0)
		{
			s=s+n;
		}
	}
	printf("el valor de la suma es : %d", s);
	return 0;
}