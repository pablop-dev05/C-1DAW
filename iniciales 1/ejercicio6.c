#include <stdio.h> 
#include <math.h>

/*Pr6. Hacer un programa que pida los valores de los dos catetos de un triángulo
rectángulo, y calcule el valor de la hipotenusa. Utilizar variables tipo float. La
función para calcular la raíz cuadrada es sqrt.*/

//variables 

float c1;
float c2;
float h;

main()
{
	printf("introducir cateto 1 =");
	scanf("%f", &c1);
	printf("introducir cateto 2 =");
	scanf("%f", &c2);
	h = sqrt((c1*c1)+(c2*c2));
	printf("la hipotenusa es = %.2f", h);
}