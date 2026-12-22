#include <stdio.h>

/*Fun15.Hacer una función de tipo int para buscar que posición ocupa un elemento dentro de un array. El
array y el número buscado se pasan como parámetros. La función ha de retornar la posición del
elemento, en caso que lo encuentre; si no lo encuentra ha de retornar -1.*/

	//prototipo de funciones 
int introducir(int tt[6]);
int buscar(int tt[5],int nn);

int main()
{
	int t[5],n,pos;
	n=introducir(t);
	pos=buscar(t,n);
	if(pos!=-1)
		printf("la posicion de %d es %d",n,pos);
	else
		printf("numero no encontrado");
}

int introducir (int tt[5])
{
	int i,x;
	for(i=0;i<5;i++)
	{
		printf("tabla [%d] : ",i);
		scanf("%d",tt+i);
	}
	printf("\n\n");
	printf("introduce el numero a buscar :");
	scanf("%d",&x);
	return x;
}

int buscar(int tt[5],int nn)
{
	int i;
	for(i=0;i<5;i++)
		if(*(tt+i)==nn)
			return i;
	return -1;
}