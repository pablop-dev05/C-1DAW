#include <stdio.h>

/*7. Hacer un pseudocódigo que visualice el mayor y el menor de una serie de cinco
números que vamos introduciendo por teclado.*/

//varoiables 

int c;
int n;
int mayor;
int menor;

main()
{
	printf("introduce un nemero :");
	scanf("%d", &n);
	c = 1;
	mayor = n;
	menor = n;
	while (c<5)
	{
		printf("\n introducir un numero :");
		scanf("%d", &n);
		c = c+1;
		if (n>mayor)
		{
			mayor = n;
		}
		else
		{
			if (n<menor)
			{
				menor = n;		
			}
		}
		
	}
	printf("el mayor es : %d", mayor);
	printf("\n el menor es : %d", menor);
	
}