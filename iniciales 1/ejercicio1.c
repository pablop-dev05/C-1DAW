#include <stdio.h>
//Pr1. Hacer un programa que pida dos números enteros por el teclado y los sume.

//variables
int n1;
int n2;
int s;

main()
{
	printf("introducir un numero para suma :");
	scanf("%d", &n1);
	printf("introducir un numero para suma :");
	scanf("%d", &n2);
	s=n1+n2;
	printf("la suma de los numeros es= %d", s);
}


