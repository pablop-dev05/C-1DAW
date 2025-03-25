#include <stdio.h>
/*Fun6. Hacer una función tipo void, que muestre todos los números primos que hay entre dos valores que
se pasan como parámetros.*/

	//prototipo de funciones 
int introducir(void);
void primos(int aa, int bb);

int main()
{
	int a,b;
	a=introducir();
	b=introducir();
	primos(a,b);
}

int introducir(void){
	int x;
	printf("introduce un numero : ");
	scanf("%d",&x);
	return x;
}

void primos(int aa,int bb){
	int i,j,c;
	for(i=aa;i<=bb;i++)
	{
		if (i==1)
			printf("\n%d es primo",i);
		for(j=1,c=0;j<=i;j++)
			if(i%j==0)
				c++;
		if(c==2)
			printf("\n%d es primo",i);
	}		
}