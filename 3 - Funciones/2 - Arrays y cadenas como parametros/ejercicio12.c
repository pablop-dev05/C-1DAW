#include <stdio.h>

/*Fun12.Hacer un programa con las tres funciones siguientes: una función para entrar elementos en un
array de una dimensión, otra para mostrar los elementos del array y otra para sumar 2 a los
elementos del array. La función main ( ) ha de tener el aspecto siguiente:*/

	//prototipo de funciones 
void introducir(int tt[5]);
void sumar(int tt[5]);
void visualizar(int tt[5]);

int main()
{
	int t[5];
	introducir(t);
	visualizar(t);
	sumar(t);
	visualizar(t);
}

void introducir(int tt[5])
{
	int i;
	for(i=0;i<5;i++)
	{
		printf("tabla [%d] : ",i);
		scanf("%d",tt+i);
	}
}

void visualizar(int tt[5])
{
	int i;
	for(i=0;i<5;i++)
	{
		printf("\n tabla [%d] = %d",i,*(tt+i));
	}
	printf("\n\n");
}

void sumar(int tt[5])
{
	int i;
	for(i=0;i<5;i++)
	{
		*(tt+i)=*(tt+i)+2;
	}
}
