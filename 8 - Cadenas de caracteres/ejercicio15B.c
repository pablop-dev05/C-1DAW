#include <stdio.h>
#include <conio.h>
/*
version 2 del ejercicio 15 
15. Hacer un programa que pida caracteres hasta entrar una mayúscula.
*/

	//variables globales
char cadena[30];
int i;
	//inicio
int main()
{
	printf("introducir caracteres hasta mayuscula. \n");
	i=0;
	do{
		cadena[i]=getche();
		i++;
	}while(cadena[i-1]<'A'||cadena[i-1]>'Z');
}