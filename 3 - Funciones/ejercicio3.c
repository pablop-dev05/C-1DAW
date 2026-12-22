#include <stdio.h>
//Fun3. Hacer una función tipo int, que devuelva 1 si valor del parámetro es primo, y 0 si no lo es.

	//prototipo
int primo(int n);
int introducir();

int main()
{
	int n = introducir();
	primo(n);
}
int introducir(void)
{
	int x;
	printf("introduce num: ");
	scanf("%d",&x);
	return x;
}
int primo (int nn)
{
	int i,c=0;
	for(i=1,c=0;i<=nn;i++)
		if(nn%i==0)
			c++;
	if(c==2)
		printf("el numero es primo");
	else	
		printf("el numero no es primo");
}
