#include <stdio.h>

//variables globales 

int i,j,aux;
int t[5]={1,2,3,4,5};

int main()
{
	j=4;
	for(i=0;i<=4/2;i++)
	{
		aux=t[j];
		t[j]=t[i];
		t[i]=aux;
		j--;
	}
	for(i=0;i<=4;i++)
	{
		printf("\t %d",t[i]);
	}
}