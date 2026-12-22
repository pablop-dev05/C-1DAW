#include <stdio.h>
#include <ctype.h> 
#include <conio.h>

 	//variables globales 
char cadena[100];
char aux[100];
int  i,c;

int main()
{
	i=0;
	c=0;
	do{
		cadena[i]=getche();
		aux[i] = tolower(cadena[i]);
		i++;
	}while(cadena[i-1]==aux[i-1]);
}

/*
APUNTES :
la libreria ctype.h nos permite usar funciones como tolower() para
convertir una cadena de caracteres a minusculas o toupper() para convertirla
a mayusculas.
*/