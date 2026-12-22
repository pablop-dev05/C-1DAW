#include <stdio.h>
#include <conio.h>

/*16. Hacer un programa que pida caracteres hasta que se pulse un punto; el programa ha de pedir un mínimo de
10 caracteres. Contar la cantidad de minúsculas.*/

	//variables
char cadena[100];
int i,c;
	//inicio
int main()
{
	printf("introducir caracteres hasta poner .\n");
	c=0;
	i=0;
	do{
		cadena[i]=getche();
		i++;
		c++;
		if(cadena[i-1]=='.'){
			c--;
		}
	}while(cadena[i-1]!='.' || c<10);
	printf(" \n cadena : %s",cadena);
}