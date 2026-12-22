#include <stdio.h>

/*Fun9. Hacer un programa que devuelva el M.C.D. de dos números que se le pasan como parámetros.
Utilizar el algoritmo de Euclides*/

	//protoipo de funciones 
int introducir (void);
void mcd (int a,int b);

int main()
{
	int a = introducir();
	int b = introducir();
	mcd(a,b);
	return 0;
}

int introducir(void)
{
	int x;
	printf("introduce el numero : ");
	scanf("%d",&x);
	return x;
}

void mcd (int aa, int bb)
{
	int r = aa%bb;
	while(r!=0)
	{
		aa=bb;
		bb=r;
		r=aa%bb;
	}
	printf("%d",bb);
}