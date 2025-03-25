#include <stdio.h>

/*Fun14.Hacer una función tipo int que devuelva la posición del elemento más pequeño de un array que se
le pasa como parámetro.*/

	//prototipo de funciones 
void introducir(int tt[5]);
int minimo (int tt[5]);

int main()
{
	int t[5],m;
	introducir(t);
	m=minimo(t);
	printf("el valor minimo es : %d",m);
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

int minimo (int tt[5])
{
	int i,min=*(tt);
	for(i=0;i<5;i++)
	{
		min=(min<=*(tt+i))? min:*(tt+i);
	}
		
	return min;	
}  