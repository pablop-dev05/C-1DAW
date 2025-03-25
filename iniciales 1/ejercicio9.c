#include <stdio.h>
#include <math.h>
/*Pr9. Hacer un programa que pida la longitud de dos lados de un rectángulo C1 y C2, y
en calcule el perímetro y el área. Calcular la longitud de la diagonal (ver programa
Pr6), y después el área del triángulo que forman los dos lados con la diagonal.*/

//vaiables 

float a, b, s, l, h, at;

main()
{
	printf("introduce la base =");
	scanf("%f", &b);
	printf("introduce la altura =");
	scanf("%f", &a);
	s = b*a;
	l = 2*b+2*a;
	h = sqrt((b*b)+(a*a));
	at = (b*a)/2;
	printf("\n\n la superficie es : %.2f", s);
	printf("\n\n la longitud es : %.2f", l);
	printf("\n\n la hipotenusa del trinagulo es : %.2f", h);
	printf("\n\n el area del triangulo es : %.2f", at);
}