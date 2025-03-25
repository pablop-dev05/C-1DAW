#include <stdio.h>

/*3. Visualizar y contar los múltiplos de 3 desde la unidad hasta un número que
introduciremos por teclado.*/

//variables

int n;
int f; //finalizador
int c;

main()
{
	n = 3;
	printf(" introduce un numero :");
	scanf("%d", &f);
	while (n<=f)
	{
		printf("\n %d", n);
		c = c+1;
		n = n+3;
	}
	printf("\n los multiplos de 3 son : %d", c);
}