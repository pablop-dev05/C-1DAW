#include <stdio.h>
/*Pr4. Hacer un programa que calcule el cuadrado de un número. Las variables han de
ser del tipo entero largo.*/

//variables

long int n1;
long int c;

main()
{
	printf("introduce un numero para calcular su cuadrado = ");
	scanf("%d", &n1);
	c=n1*n1;
	printf("el resultado es = %d", c);
}
