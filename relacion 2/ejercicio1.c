#include <stdio.h>

/*1. Escribir un algoritmo que permita calcular el cuadrado de los 10 primeros números enteros y a
continuación escribir una tabla que contenga dichos 10 números cuadrados.*/

	//variables globales 
int t[10];
int i;
	//inicio
int main()
{
		//introducir los numeros por teclado 
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla[%d]: ",i);
			scanf("%d",&t[i]);
		}while(t[i]<0);
	}
		//hacer los cuadrados automaticos del array 
	for(i=0;i<=9;i++)
	{
		t[i]=t[i]*t[i];
	}
		//visualizar los cuadrados del array
	for(i=0;i<=9;i++)
	{
		printf("\n tabla [%d]=[%d]",i,t[i]);
	}
	return 0;
}

