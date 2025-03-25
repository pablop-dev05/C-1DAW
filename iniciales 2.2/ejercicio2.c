#include <stdio.h>

/*2. Introducir un número por teclado. Que os diga si es par o impar.*/

//variables

int n;
int r;

main()
{
	printf("introducir un numero :");
	scanf("%d", &n);
	r = n%2;
	if (r==0)
	{
		printf("el numero es par");
	}
	else
	{
		printf("el numero es impar");
	}
}