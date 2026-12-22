#include <stdio.h>

/*16. Escribir un programa que dado un array, sume solo los números negativos.*/

	//variables
int t[5],i,s;
	//inicio
int main()
{
	for(i=0;i<=4;i++)
	{
		printf("introduce un numero : ");
		scanf("%d",&t[i]);
	}
	for(i=0,s=0;i<=4;i++)
	{
		if(t[i]<0)
		{
			s=s+t[i];
		}
	}
	printf("la suma de los numeros negativos es : %d",s);
}