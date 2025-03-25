#include <stdio.h>
#include <string.h>
/*Fun25.Hacer una función tipo int a la cual se le pasen dos cadenas de caracteres. La función ha de
retornar 0 si las dos cadenas son iguales, -1 si cad1 < cad2, y 1 si cad1 >cad2.*/

	//prototipo de funciones 
void introducir(char cc[], char cc2[]);
int comprobar(char cc1[], char cc2[]);
void visualizar(int nn);

#define N 30

int main()
{
	char c1[N],c2[N];
	int n;
	introducir(c1,"introduce la cadena 1 : ");
	introducir(c2,"introduce la cadena 2 : ");
	n=comprobar(c1,c2);
	visualizar(n);
}

void introducir(char cc[], char cc2[])
{
	printf("%s",cc2);
	scanf("%[^\n]",cc);
	fflush(stdin);
}

int comprobar(char cc1[], char cc2[])
{
	if(strcmp(cc1,cc2)==0)
		return 0;
	else
		if(strcmp(cc1,cc2)<0)
			return -1;
		else
			if(strcmp(cc1,cc2)>0)
				return 1;
}

void visualizar(int nn)
{
	switch (nn) {
		case -1:
			printf("la cadena 1 es menor que la 2");
			break;
		case 0:
			printf("la cadena es igual");
			break;
		case 1:
			printf("la cadena 1 es mayor que la 2");
			break;
		
	}
}