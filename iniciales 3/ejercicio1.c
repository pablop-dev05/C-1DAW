#include <stdio.h>

/*1. Se desea calcular independientemente la suma de los números pares e impares
comprendidos entre 1 y 200.*/

//variables 

int n, r, sp, si;

int main()
{
	n=0;
	sp=0;
	si=0;
	while(n<=200)
	{
		r=n%2;
		if(r==0)
		{
			sp=sp+n;
		}
		else
		{
			si=si+n;
		}
		n=n+1;
	}
	printf("\n la suma de pares es %d", sp);
	printf("\n la suma de impres es %d", si);
}
