#include <stdio.h>

/*17. Crear un array con 5 números y mostrar solo los elementos que sean pares.*/

	//variables
int t[5]={1,2,3,4,5},i;
	//inicio
int main()
{
	for(i=0;i<=4;i++)
	{
		if(t[i]%2==0)
		{
			printf("%d \t",t[i]);
		}
	}
}