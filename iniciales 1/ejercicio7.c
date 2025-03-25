#include <stdio.h>
//Pr7. Hacer un programa que pase de grados Celsius a grados Farhengeit.

//variables 

float f;
float c;

main()
{
	printf("introduzca los grados que va a pasar a Farhengeit =");
	scanf("%f", c);
	f = 9/5*c+32;
	printf("los grados Farhengeit son = %f", f);
}