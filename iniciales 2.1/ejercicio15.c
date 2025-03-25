#include <stdio.h>

/*15. Introducir un número por teclado menor de 100. Visualizar la suma de los
cuadrados de los números que están separados entre sí 4 posiciones.*/

//variables 

int n;
int c;
int s;

main()
{
	printf("introduce un numero menor de 100 : ");
	scanf("%d", &n);
	s = 0;
	while (n>=100)
	{
		printf("introduce un numero menor de 100 : ");
		scanf("%d", &n);
	}
	while (n<=100)
	{
		c = n*n;
		s = s+c;
		n = n+4;
	}
	printf("\n la suma de los cuadrados es : %d", s);
}