#include <stdio.h>
/*Fun26.Hacer un programa para contar cuantas veces aparece una secuencia de caracteres dentro de otra.
Por ejemplo, que cuente cuantas veces aparece la secuencia ‘LA’ dentro la cadena ‘La Balanguera
fila fila, la Balanguera filará’.*/

	//prototipo de funciones
void introducir(char cc[],char cc2[]);
int contar(char cc[],char cc2[]);

#define N 30

int main()
{
	char c[N],cb[N];
	int n;
	introducir(c,"cadena completa : ");
	introducir(cb,"cadena a buscar : ");
	n = contar(c,cb);
	printf("el numero de veces que aparece la cadena es : %d",n);
}

void introducir(char cc[],char cc2[])
{
	printf("%s",cc2);
	scanf("%[^\n]",cc);	
	fflush(stdin);
}

int contar(char cc[],char cc2[])
{
	int i=0,j=0,n=0;
	while(*(cc+i)!='\0')
	{
		if(*(cc+i)==*(cc2+j))
		{
			while(*(cc+i)!='\0' && *(cc2+j)!='\0')
			{
				j++;
				i++;
			}
			if(*(cc2+j)=='\0')
				n++;
		}
		i++;
		j=0;
	}
	return n;
}
