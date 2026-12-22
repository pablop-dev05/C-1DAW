#include <stdio.h>
//Fun2. Hacer una función tipo void, que calcule el área de un rectángulo.
	//prototipo de funciones 
int introducir(void);
void operar(int a,int b);

int main()
{
	printf("\"AREA DE UN RECTANGULO\"\n");
	int a=introducir();
	int b=introducir();
	operar(a,b);
}

int introducir(void){
	int x;
	printf("introducir un numero : ");
	scanf("%d",&x);
	return x;
}

void operar(int aa, int bb){
	int s =aa*bb;
	printf("el area es: %d",s);
}