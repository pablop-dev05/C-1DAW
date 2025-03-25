#include <stdio.h>
#include <string.h>

/*12. Diseñar un algoritmo que elimine todos los caracteres de una cadena dada a partir de otra cadena. Las dos
cadenas son:
a) CADENA1 es la cadena de donde deben eliminarse caracteres.
b) LISTA es la cadena que proporciona los caracteres que deben eliminarse.
	i. CADENA = 'EL EZNZZXTX'
	ii. LISTA = 'YZ'*/

	//variables globales 
char cadena[100];
char cracter[10];
char token;
int j,k;

	//inicio
int main()
{
	printf("introducir la cadena : ");
	gets(cadena);
	printf("elige los caracteres a eliminar : ");
	gets(cracter);
	j=0;
	while(cadena[j] != '\0')
	{
		k=0;
		if(cadena[j]==cracter[k])     //con un solo caracter lo hace pero con mas falla.
		{
			k++;
			j++;
		}
		if(cracter[k]=='\0')
		{
			k++;
			while(k!=-1)
			{
				cadena[j-k]=' ';
				k--;
			}
		}
		j++;
	}
	printf("%s",cadena);	
}