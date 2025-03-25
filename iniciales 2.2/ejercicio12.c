#include <stdio.h>

/*12. Visualizar y sumar los números desde el cero hasta un número determinado,
excepto los múltiplos de 5. Visualizar el valor de la suma de los múltiplos de 5.*/

//variables 
int n;
int f;
int r;
int s;
int s5;

main()
{
	n = 0;
	s = 0;
	s5 = 0;
	printf("\n introduce el numero que cortara la cadena de operacion : ");
	scanf("%d", &f);
	while (n<=f)
	{
		r = n%5;
		if (r == 0)
		{
			s5 = s5+n;
		}
		else
		{
			printf("\n %d \n", n);
			s = s+n;
		}
		n = n+1;
	}
	printf ("\n  la suma de numeros no multiplos de 5 es : %d", s);
	printf ("\n la suma de numeros multip los de 5 es : %d", s5);
}