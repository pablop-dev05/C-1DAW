#include <stdio.h>

/*Pr5. Hacer un programa que pida el precio y la cantidad de un producto y calcule el
total. El programa, después de mostrar el total, ha de pedir un % de descuento, ha
de calcular el total descuento, y el total a pagar. Utilizar variables de tipo float. El
resultado que muestre el programa ha de tener dos decimales.*/

//variables 

int p;
int c;
int d;
float t1;
float t2;
float des;

main()
{
	printf("introduce el precio del producto =");
	scanf("%d", &p);
	printf("introduce la cantidad de producto =");
	scanf("%d", &c);
	t1 = p*c;
	printf(" \n \n el precio sin descuento es de = %.2f", t1);
	printf("\n \n \n introduce el descuento que se aplicara =");
	scanf("%d", &d);
	des = t1*d/100;
	printf("\n\nse te descontara = %.2f", des);
	t2 = t1-des;
	printf(" \n\n el total a pagar es = %.2f", t2);
}