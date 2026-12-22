#include <stdio.h>
//metodo de insercion
int t[10]={1,2,5,8,7,4,6,3,9,10};
int i,j,aux,h;

int main()
{
	for(i=1;i<=9;i++)
	{
		for(j=i;t[j]<t[j-1] && j>=1;j--)
		{
			aux=t[j];
			t[j]=t[j-1];
			t[j-1]=aux;
		}
		
		//muestra el arbol de orden 
		for(h=0;h<=9-i;h++)
		{
			printf("%d ",t[h]);
		}
		printf("\n");
	}
	
	for(j=0;j<=9;j++)
	{
		printf("%d ",t[j]);
	}
}