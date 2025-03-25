#include <stdio.h>

/*13. Visualizar, sumar y contar los números, que son a la vez múltiplos de 2 y de 3,
que hay entre la unidad y un determinado número.*/

//variables 

int n;
int f;
int r2;
int r3;
int s;
int c;

main()
{
	n = 1;
	printf("introduce un numero de corte de codigo : ");
	scanf ("%d", &f);
	s = 0;
	c = 0;
	while (n <= f)
	{
		r2 = n%2;
		r3 = n%3;
		if (r2==0 && r3==0)
		{
			printf("\n %d", n);
			s = s+n;
			c = c+1;
		}
		n = n+1;
	}
	printf("\n la suma de los numeros es : %d", s);
	printf("\n los numeros que estan dentro del parametro son : %d", c);
}