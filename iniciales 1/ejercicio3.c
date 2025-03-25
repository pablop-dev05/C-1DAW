#include <stdio.h>

/*Pr3. Hacer un programa que pida tres números A, B, C, y después haga el cálculo
siguiente:
D = ((A+B) / C).*/

//variables 

int a;
int b;
int c;
int d;

main()
{
	printf("vamos a hacer la siguiente operacion = D = ((A+B) / C)");
	printf("\n introducir el primer numero :");
	scanf("%d", &a);
	printf("introducir el segundo numero :");
	scanf("%d", &b);
	printf("introducir el segundo numero:");
	scanf("%d", &c);
	d= ((a+b)/c);
	printf("el resultado de la operacion es = %d", d);	
}