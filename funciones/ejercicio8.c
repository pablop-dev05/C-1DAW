#include <stdio.h>

/*Fun8. Hacer una función tipo int, que devuelva el valor más grande de tres números pasados como
parámetros.*/
	//prototipo de funciones 
int introducir(void);
void maximo(int a, int b, int c);

int main()
{	
	int a,b,c;
	a=introducir();
	b=introducir();
	c=introducir();
	maximo(a,b,c);
	return 0; 
}

int introducir(void)
{
	int x;
	printf("introduce un numero : ");
	scanf("%d",&x);
	return x;
}

void maximo(int aa, int bb, int cc)
{
	int max=aa;
	max = (max>bb)? max:bb;
	max = (max>cc)? max:cc;	
	printf("el numero maximo es %d",max);
}