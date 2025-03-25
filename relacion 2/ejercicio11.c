#include <stdio.h>
/*11. Hacer un programa que sume los números que hay en las posiciones pares de una tabla de diez
elementos.*/

	//variables globales 
int t[10],i,s;
	//inicio
int main()
{
		//introduccion de los datos
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla [%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]<=0);
	}
		//operacion con los datos aportados 
		s=0;
	for(i=2;i<=9;i=i+2)
	{
		s=s+t[i];
	}
		//printeo de los resultados 
	printf("los resultados de sumar las celdas pares es : %d",s);
	return 0;
}