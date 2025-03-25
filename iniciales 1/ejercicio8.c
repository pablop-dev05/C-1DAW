#include <stdio.h>

/*Pr8. Hacer un programa que pida el radio R de una circunferencia, y calcule la longitud
y el área.*/

//variables 

float r;
float l;
float a;

main()
{
	printf("introduce el radio de la circunferencia =");
	scanf("%f", &r);
	l = 2*3.14*r;
	printf("\n\n la longitud de circunferenciia es = %.2f",l );
	a = 3.14*(r*r);
	printf("\n\n el area de la circunferencia es = %.2f", a);
}