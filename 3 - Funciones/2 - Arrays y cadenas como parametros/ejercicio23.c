#include <stdio.h>
#include <conio.h>

/*Fun23.Hacer una función tipo void para entrar caracteres en un array hasta que se pulse ENTER, o bien
hasta que se llegue al número máximo de elementos del array. La secuencia de caracteres ha de
acabar con el carácter ‘\0’.*/

#define N 30

	//prototipo de funciones 
void introducir(char tc[],int tam);
//void visualizar(char tc[]);

int main()
{
	char c[N];
	introducir(c,N);
	//visualizar(c);
}

void introducir(char tc[],int tam)
{
	int i=0;
	do
	{
		tc[i]=getche();
		i++;
	}while(tc[i-1]!='\r' && i<tam);
	if(tc[i-1]=='\r')
		tc[i]='\0';
}