#include <stdio.h>

/*10. Introducir tantos números como queramos. Decir si son mayores o menores que
un número que previamente introduciremos por teclado.*/

//variables 

int n;  //numero con el que compararemos 
int n1; //numero comparado 

main()
{
	printf("introduce el numero con el que vamos a compoarar");
	scanf("%d",&n);
	printf("\n introduce el numero que vamos a comparar");
	scanf("%d",&n1);
	while (n1==n)
	{
		printf("\n introduce el numero que vamos a comparar");
		scanf("%d",&n1);	
	}
	while (n1!=n)
	{
		if (n1<n)
		{
			printf("\n el numero introducido es menor que %d \n", n);
		}
		else
		{
			printf("\n el numero introducido es mayor que %d \n", n);
		}
		printf("\n introduce el numero que vamos a comparar");
		scanf("%d",&n1);
	}
}