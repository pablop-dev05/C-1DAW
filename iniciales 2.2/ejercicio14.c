#include <stdio.h>
/*14. Introducir una serie de números. Sumar los múltiplos de 5, cuál es el mayor y
cuántos números se han introducido.*/

//variables 

	int f, c, s, r5, mayor, n;

 int main()    // falla, hay que introoducir un numero de mas dentro del main en la funcion  
{

	printf("introduce la duracion de la serie : ");
	scanf("%d", &f);
	printf("\n introduce un numero : ");
	scanf("%d", &n);
	c = 0;
	s = 0;
	mayor = n;
	while (c<=f)
	{
		c = c+1;
		r5 = n%5;
		if(r5==0)
		{
			s = n+s;
		}
		if (n>mayor)
		{
			mayor = n;
		}
		printf("\n introduce un numero : ");
		scanf("%d", &n);			
	}
	printf("\n los numeros introducidos son : %d", c);
	printf("\n la suma de los multiplos de 5 son : %d", s);
	printf("\n el numero mayor es : %d", mayor);
	return 0;
}