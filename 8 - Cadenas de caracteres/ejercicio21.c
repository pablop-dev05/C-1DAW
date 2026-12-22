#include <stdio.h>
#include <string.h>
/*21. Entrar una serie de caracteres en una tabla, y mirar si esta es una "palíndromo" o no lo es. Un palíndromo
son aquellas palabras que se leen igual de izquierda a derecha que de derecha a izquierda, por ejemplo
ALLA.*/

char cadena[30],aux[30];
int i,j;


int main()
{
	gets(cadena);
	j = strlen(cadena);
	i=0;
	while(cadena[i]!='\0')
	{
		aux[i]=cadena[j-1];
		j--;
		i++;
	}
	if(strcmpi(cadena,aux)==0)
	{
		printf("s");
	}
	else
	{
		printf("n");
	}
}

