#include <stdio.h>
#include <ctype.h>
/*Fun7. Hacer una función tipo char, que devuelva el carácter mayúscula del parámetro. Hay de controlar
que la conversión sólo se haga si el carácter es una minúscula.*/

	//prototipo de funciones 
char introducir();
void convertir(char c);

int main()
{
	char c = introducir();
	convertir(c);
}

char introducir()
{
	char x;
	do{
		printf("introduce un caracter minuscula : ");
		scanf("%c",&x);
		fflush(stdin);
	}while(x<'a'||x>'z');
	return x;
}

void convertir (char cc)
{
	printf("%c",toupper(cc));
	
}