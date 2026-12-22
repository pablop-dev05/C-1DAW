#include <stdio.h>
/*Fun10.Hacer una función tipo int que devuelva los segundos. Los argumentos que se le pasan son las
horas y los minutos.*/

	//prototipo de funciones 
int introducir(void);
void convertir(int h, int m);

int main()
{
	int h = introducir();
	int m = introducir();
	convertir(h,m);
	return 0;
}

int introducir(void)
{
	int x;
	printf("introducir horas y minutos : ");
	scanf("%d",&x);
	return x;
}

void convertir(int hh, int mm)
{
	hh=hh*60;
	mm=mm*60;
	int i = mm+(hh*60);
	printf("%d",i);
}