#include <stdio.h>

/*12. Visualizar, contar y sumar los múltiplos de 10 hasta un cierto número que
introduciremos por teclado.*/

//variables 

int n;
int f;
int c;
int s;

main()
{
	n = 10;
	c = 0;
	s = 0;
	printf("introduce un numero de finalizacion de la secuencia : ");
	scanf("%d", &f);
	while(n<=f)
	{
		printf("\n %d", n);
		c = c+1;
		s = s+n;
		n = n+10;
	}
	printf("\n la suma de los numeros de la secuencia es : %d", s);
	printf("\n los numeros que se encuentran en la secuencia son : %d", c);
}