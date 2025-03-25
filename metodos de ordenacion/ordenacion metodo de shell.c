#include <stdio.h>
	//variables globales
int t[10]={2,3,1,4,5,7,8,9,6,10};
int i,aux,salto,sw,h;
	//inicio
int main()
{
		printf("array desordenado  \n");
	for(h=0;h<=9;h++)
	{
		printf("%d \t",t[h]);
	}
	printf("\n");
	
		//inicio del metodo
	for(salto=9/2;salto>=1;salto=salto/2) 
	{
		for(sw=1;sw!=0;sw--)
		{
			for(i=0;i<=9-salto;i++)
			{
				if(t[i]>t[i+salto])
				{
					aux=t[i+salto];
					t[i+salto]=t[i];
					t[i]=aux;
					sw=1;
				}
			}
		}	
	}
	
		//array ordenado
	printf("array ordenado \n");
	for(h=0;h<=9;h++)
	{
		printf("%d \t",t[h]);
	}
}