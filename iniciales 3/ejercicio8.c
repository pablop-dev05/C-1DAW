#include <stdio.h>

/*8. Sumar 10 números introducidos por teclado.*/

//variables 

int n, c, s;

int main()
{
	c=0;
	s=0;
	while(c<10)
	{
		printf("introduce un numero a la suma : ");
		scanf("%d", &n);
		c++;
		s=s+n;
	}
	printf("\n la suma es : %d", s);
}