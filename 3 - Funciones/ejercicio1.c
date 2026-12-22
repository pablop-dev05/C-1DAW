#include <stdio.h>
/*Fun1. Hacer una función tipo void, que determine cual de tres valores pasados como parámetros es el
mayor.*/

	//prototipo de funciones 
int mayor(int a,int b,int c);
int introducir();

int main()
{
	int a,b,c,maximo;
	a=introducir();
	b=introducir();
	c=introducir();
	maximo=mayor(a,b,c);
	printf("el numero es : %d",maximo);	
	return 0;
}
int mayor(int aa,int bb, int cc)
{
	int max=aa;
	max=(max>bb)? max:bb;
	max=(max>cc)? max:cc;
	return max;
}
int introducir(void)
{
	int x;
	printf("\n introduce numero : ");
	scanf("%d",&x);
	return x;
}