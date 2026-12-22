#include <stdio.h>

/*Fun11.Hacer un programa que muestre un menú con las siguientes opciones: 1) Calcular área de un
rectángulo; 2) Calcular área de un triángulo; 3) Calcular área de un círculo; 4) Acabar. La función
menú ha de ser de tipo char y las funciones que calculen las áreas han de ser de tipo float.*/

	//prototipo de funciones 
int menu(void);
int introducir(void);
void rectangulo(int a, int b);
void triangulo(int a, int b);
void circulo(int a);

int main()
{
	int sw=0,e,a,b;
	while(sw==0)
	{
		e=menu();
		switch (e){
			case 1 :
				system("cls");
				printf("AREA DEL RECTANGULO\n");
				a=introducir();
				b=introducir();
				rectangulo(a,b);
				break;
			case 2 :
				system("cls");
				printf("AREA DEL TRIANGULO\n");
				a=introducir();
				b=introducir();
				triangulo(a,b);
				break;
			case 3 :
				system("cls");
				printf("AREA DEL CIRCULO\n");
				a=introducir();
				circulo(a);
				break;
			case 4 : 
				sw=1;	
		}
	}
	
}

int menu(void)
{
	system("cls");
	int x;
	printf("1) area del rectangulo \n2) area del triangulo \n3) area del circulo \n4) salir");
	printf("\n\nintroduce opcion : ");
	scanf("%d",&x);
	return x;
}

int introducir(void)
{
	int x;
	printf("introduce valor : ");
	scanf("%d",&x);
	return x;
}

void rectangulo(int aa, int bb)
{
	int area = aa*bb;
	printf("el area del rectangulo  es : %d \n",area);
	system("pause \null");
}

void triangulo(int aa, int bb)
{
	int area = (aa*bb)/2;
	printf("el area del triangulo  es : %d",area);	
}

void circulo(int aa)
{
	int area =(aa*aa)*3.14;
	printf("el area del circulo  es : %d",area);	
}







