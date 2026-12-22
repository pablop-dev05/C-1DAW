#include <stdio.h>
/*12. Escribir un programa que permita ingresar 10 valores en un array y luego
mostrar el número más pequeño.*/

//variables globales
int t[10],i,menor;
	//inicio
int main()
{
	for(i=0;i<=9;i++)
	{
		printf("introducir un numero en tabla[%d] : ",i);
		scanf("%d",&t[i]);
	}
	for(i=0,menor=t[i];i<=9;i++)
	{
		if(t[i]<menor)
		{
			menor=t[i];
		}
	}
	printf("el valor mas pequeño en el array es : %d",menor);
}