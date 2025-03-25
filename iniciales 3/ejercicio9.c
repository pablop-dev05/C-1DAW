#include <stdio.h>

//9. Calcular la media de 50 números e impresión del resultado.

//variables 

int n, c, s;
float m;

int main()
{
	c=0;
	s=0;
	while(c<50)
	{
		printf("introduce numeros : ");
		scanf ("%d", &n);
		c++;
		s=s+n;
	}
	m=s/c;
	printf("\n la media es : %.2f", m);
}