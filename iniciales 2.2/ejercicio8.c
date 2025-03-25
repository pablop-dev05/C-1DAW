#include <stdio.h>

/*8. Introducir dos números por teclado. Visualizar los números naturales que hay
entre ambos números empezando por el más pequeño, contar cuántos hay y
cuántos de ellos son pares. Calcular la suma de los impares.*/

//variables

	//entrada
int n1;
int n2;
	//salida
int c;
int cp;
int r;
int s;

main()
{
	printf("introduce un numero : ");
	scanf("%d", &n1);
	printf("introduce un numero : ");	
	scanf("%d", &n2);
	c = 0;
	cp = 0;
	s = 0;
	if(n1<n2)
	{
		while(n1<=n2)
		{
			printf("\n %d", n1);
			c = c+1;
			r = n1%2;
			if (r==0)
			{
				cp = cp+1;	
			}
			else
			{
				s = s+n1;
			}
			n1= n1+1;
		}
	}
	else
	{
		while(n2<=n1)
		{
			printf("\n %d", n2);
			c = c+1;
			r = n2%2;
			if (r==0)
			{
				cp = cp+1;	
			}
			else
			{
				s = s+n2;
			}
			n2 = n2+1;
		}
	}
	printf("\n la suma de los numero impares es : %d", s);
	printf("\n los numero pares que hay son : %d", cp);
	printf("\n los numeros que componen la lista son : %d", c);
}