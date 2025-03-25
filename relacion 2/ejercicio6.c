#include <stdio.h>

/*6. Se dispone de una lista (vector) de 15 elementos. Se desea diseñar un algoritmo que permita
insertar el valor x en el lugar k-ésimo de la mencionada lista.*/
	
	//variables
int t[15],i,x,k;
	//inicio
int main()
{
		//introduccion de datos 
	for(i=0;i<=14;i++)
	{
		do
		{
			printf("tabla [%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]<0);
	}
		//printeo de la lista inicial
	for(i=0;i<=14;i++)
	{
		printf("[%d] ",t[i]);
	}
	printf("\n");
		//introducir los valores para modificar el array
	do
	{
		printf("introducir el  valor a cambiar : ");
		scanf("%d",&x);
	}while(x<0);
	do
	{
		printf("introduce el lugar de la celda donde quieres guardar el dato : ");
		scanf("%d",&k);
	}while(k<0);
		//modificacion del array 
	t[k]=x;
		//printeo del nuevo array
	for(i=0;i<=14;i++)
	{
		printf("[%d] ",t[i]);
	}
	return 0;
}