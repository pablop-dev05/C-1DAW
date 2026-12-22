#include <stdio.h>
/*Fun4. Hacer una función tipo int, que devuelva el factorial del número que se le pasa 
como parámetro.*/

	//prototipo de funciones
void calcular(int);

int main()
{
	int a;
	printf("introduce el numero para calcular su factorial: ");
	scanf("%d",&a);
	calcular(a);
}

void calcular(int aa)
{
	int i,m=1;
	for(i=1;i<=aa;i++)
		m=m*i;
	printf("el factorial es : %d",m);
}