#include <stdio.h>

/*16. Introducir una cantidad por teclado. Si es menor de 500, sumarle el 50 por 100; si
es mayor o igual a 500 pero menor de 1 000, sumarie el 7 por 100; si es mayor o
igual a 1000 y menor o igual a 5000, sumarle el 15 por 100, y si es mayor de
5000, restarle el 5 por 100.*/

//variables 

float n, r50, r7, r15, r5;

int main()
{
	printf("introduce un numero positivo : ");
	scanf("%f", &n);
	while (n<0)
	{
		printf("introduce un numero positivo : ");
		scanf("%f", &n);
	}
	if(n<500)
	{
		r5 = n*50/100;
		n = n+r5;
		printf("\n el numero menor de 500 se le suma el 5x100 es : %.2f", n);
	}
	else
	{
		if(n>=500 && n<1000)
		{
			r7 = n*7/100;
			n = n+r7;
			printf("\n el numero mayor de 500 y menor de 1000 se le suma el 7x100 es : %.2f", n);
		}
		else
		{
			if(n<=5000)
			{
				r15 = n*15/100;
				n = n+r15;
				printf("\n el numero menor o igual a 5000 se le suma el 15x100 es : %.2f", n);		
			}
			else
			{
				if(n>5000)
				{
					r5 = n*5/100;	
					n = n-r5;
					printf("\n el numero mayor a 5000 se le resta el 5x100 es : %.2f", n);
				}
			}
		}		
	}
	return 0;
}