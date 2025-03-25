#include <stdio.h>

/*5. Se trata de escribir el algoritmo que permita emitir la factura correspondiente a
una compra de un artículo determinado del que se adquieren una o varias
unidades. El IVA a aplicar es del 12%. Y si el precio bruto (precio venta más
IVA) es mayor de 300€, se debe realizar un descuento del 5%.*/

//variables 

int c;
float p, pb;

int main()
{
	printf("introduce la cantidad de objeto : ");
	scanf("%d", &c);
	printf("\n introduce el precio de articulo : ");
	scanf("%f", &p);
	while (c<=0)
	{
		printf("introduce la cantidad de objeto : ");
		scanf("%d", &c);
	}
	while(p<=0)
	{
		printf("\n introduce el precio de articulo : ");
		scanf("%f", &p);	
	}
	p = p*c;
	pb = p+(p*0.12);
	if (pb>300)
	{
		pb=pb-(pb*0.05);
	}
	printf("\n el precio a pagar es : %.2f", pb);
	return 0;
}