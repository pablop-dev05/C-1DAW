#include <stdio.h>

/*4. Leer 500 números enteros y obtener cuantos son positivos.*/

//variables 

int c, r, cp, n;

int main()
{
	printf("introducir un numero de inicio que sea negativo");
	scanf("%d", &n);
	c = 1;
	cp = 0;
	while (n>0)
	{
		printf("introducir un numero de inicio que sea negativo");
		scanf("%d", &n);		
	}
	while(c<=500)
	{
		printf("\n %d", n);
		r = n%2;
		if(r==0)
		{
			cp = cp+1;
		}
		n = n+1;
		c = c+1;
	}
	printf("\n los numeros pares son : %d", cp);
	return 0;
}