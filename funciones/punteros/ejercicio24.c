#include <stdio.h>
#include <conio.h>

/*Fun24.Hacer una función tipo int que devuelva el número de caracteres de un array de caracteres. No
utilizar la función strlen.*/

#define N 30

	//prototipo de funciones 
void introducir(char tc[],int tam);
//void visualizar(char tc[]);

int main()
{
	char c[N];
	int n;
	introducir(c,N);
	n=strlen(c);
	printf("los caracteres son : %d",n);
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
		tc[i-1]='\0';
}