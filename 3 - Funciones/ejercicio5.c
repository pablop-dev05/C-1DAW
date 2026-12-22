#include <stdio.h>
/*Fun5. Hacer una función tipo int, que devuelva la potencia de una base elevada a un exponente. Base y
exponente se pasan como parámetros.*/

	//PROTOTIPO DE FUNCIONES 
int introducir(void);
int calcular(int a,int b);

int main()
{
	int a,b,potencia;
	a= introducir();
	b= introducir();
	potencia=calcular(a,b);
	printf("%d elevado a %d es %d",a,b,potencia);
}

int introducir(void)
{
	int x;
	printf("introduce un numero : ");
	scanf("%d",&x);
	return x;	
}

int calcular(int aa, int bb)
{
	int i,p=aa;
	for(i=1;i<bb;i++)
		p=p*aa;
	return p;
}