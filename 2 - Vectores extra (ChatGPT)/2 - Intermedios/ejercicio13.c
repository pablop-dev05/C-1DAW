#include <stdio.h>
/*13. Crear un array con 10 números y contar cuántos números son mayores que 50.*///variables globales
	//variables
int t[10],i,c;
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introducir un numero en tabla[%d] : ",i);
		scanf("%d",&t[i]);
	}
	for(i=0,c=0;i<=9;i++)
	{
		if(t[i]>50)
		{
			c++;
		}
	}
	printf("hay %d numeros mayores que 50",c);
}