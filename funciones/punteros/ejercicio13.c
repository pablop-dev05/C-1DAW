#include <stdio.h>

/*Fun13.Hacer una función tipo int que devuelva el elemento mayor de un array que se le pasa como
parámetro.*/

	//prototipo de funciones 
void introducir(int tt[5]);
int maximo (int tt[5]);

int main()
{
	int t[5],m;
	introducir(t);
	m=maximo(t);
	printf("el valor maximo es : %d",m);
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

int maximo (int tt[5])
{
	int i,max=*(tt);
	for(i=0;i<5;i++)
	{
		max=(max>=*(tt+i))? max:*(tt+i);
	}
		
	return max;	
} 