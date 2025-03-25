#include <stdio.h>
/*9. Introducir una serie de números. Decir si esos números son mayores o menores de
diez.*/

//variables 

int n;

main()
{
	n = 0;
	printf("inserte un numero : ");
	scanf("%d", &n);
	if (n<10)
	{
		printf("\n el numero insertado es menor de 10");
	}
	else
	{
		printf("\n el numero introducido es mayor a 10");
	}
}