#include <stdio.h>

/*15. Escribir un programa que calcule el producto de los elementos de un array.*/

	//variables
int t[5],i,m;
	//inicio
int main()
{
	for(i=0;i<=4;i++)
	{
		printf("introducir un numero : ");
		scanf("%d",&t[i]);
	}
	
	for(i=0,m=1;i<=4;i++)
	{
		m=m*t[i];
	}
	printf("el producto del arary es : %d",m);
}