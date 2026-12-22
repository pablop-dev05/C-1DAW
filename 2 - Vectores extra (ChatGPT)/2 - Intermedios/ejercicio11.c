#include <stdio.h>
/*11. Escribir un programa que permita ingresar 10 valores en un array y luego
mostrar el número más grande.*/
	
	//variables globales
int t[10],i,mayor;
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introducir un numero en tabla[%d] : ",i);
		scanf("%d",&t[i]);
	}
	for(i=0,mayor=t[i];i<=9;i++)
	{
		if(t[i]>mayor)
		{
			mayor=t[i];
		}
	}
	printf("el valor mas grande en el array es : %d",mayor);
}