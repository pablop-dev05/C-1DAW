#include <stdio.h>

/*Pr2. Hacer un programa que pida el precio y la cantidad de un producto y calcule el
total. Utilizar variables enteras.*/

//variables
int p;
int c;
int t;

main()
{
	printf("introducir el precio de producto :");
	scanf("%d", &p);
	printf("introducir la canrtidad de producto :");
	scanf("%d", &c);
	t=p*c;
	printf("el precio es = %d", t);
	
}

