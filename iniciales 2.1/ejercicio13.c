#include <stdio.h>

/*13. Introducir un número por teclado menor de 500. Visualizar, sumar y contar los
números que están separados entre sí 8 posiciones, desde ese número al 500.*/

//variables 

int n;
int s;
int c;

main()
{
	s = 0;
	c = 0;
	printf("\n introduzca un numero menor de 500 : ");
	scanf("%d", &n);
	while (n>=500)
	{
		printf("\n numero incorrecto, introduzca un numero  menor de 500 : ");
		scanf("%d", &n);
	}
	while (n<=500)
	{
		printf("\n %d", n);
		s = s+n;
		c = c+1;
		n = n+8;
		
	}
	printf("\n la suma de la seccion de numeros es : %d", s);
	printf("\n la cantidad de numeros es : %d", c);
}