#include <stdio.h>

/*15. Introducir dos números por teclado de tal forma que el segundo sea mayor que el
primero. A partir del primero, visualizar los números separados entre sí 7
unidades, contarlos. De éstos, cuántos son pares y cuánto vale la suma de los
impares.*/

//variables 

int n1, n2, aux, rp, si, c, cp;

int main()
{
	printf("introduce el primer numero por teclado : ");
	scanf("%d", &n1);
	printf("\n introduce el segundo numero por teclado : ");
	scanf("%d", &n2);
	c = 0;
	cp = 0;
	si = 0;
	if(n1>n2)
	{
		aux = n1;
		n1 = n2;
		n2 = aux;
	}
	while(n1<=n2)
	{
		printf("\n %d",n1);
		c++; 
		rp = n1%2;
		if(rp==0)
		{
			cp = cp+1;	
		}
		else
		{
			si = si+n1;
		}
		n1 = n1+7;
	}
	printf("\n los numero visualizados son : %d", c);
	printf("\n los numeros pares son : %d", cp);
	printf("\n la suma de numeros impares es %d", si);
	return 0;
}