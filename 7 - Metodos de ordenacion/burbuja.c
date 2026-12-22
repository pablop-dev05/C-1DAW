#include <stdio.h>

//metodo de ordenacion de burbuja 

	//variables globales
int t[10]={9,8,5,7,6,4,2,3,1,0},i,j,aux,h;
	//inciio
int main()
{
		//mostrar valores iniciales 
		printf("tabla de datos desordenada : \n");
		for(i=0;i<=9;i++)
		{
			printf("%d ",t[i]);
		}
		printf("\n");
		printf("ordenacion de la tabla : \n");

		//ordenar valores 
	for(i=0;i<10;i++) //se pone 8 porque el array es de 10 y se pone siempre dos menos 
	{
		for(j=i+1;j<9;j++)
		{
			if(t[j]>t[j+1])
			{
				aux=t[j];
				t[j]=t[j+1];
				t[j+1]=aux;
			}
		}
			//visualizar el arbol de estructura 
		for(h=0;h<=9-i;h++)
		{
			printf("%d ",t[h]);
		}
		printf("\n");	
	}
				
		//visualizar datos corregidos
	for(j=0;j<=9;j++)
	{
		printf("%d ",t[j]);
	}
}
