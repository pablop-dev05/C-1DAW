#include <stdio.h>

	//variables globales 
int t[10]={2,3,4,1,5,6,9,8,7,10};
int i,j,aux,min,h;
	//inicio
int main()
{
	for(i=0;i<10;i++)
	{
		min=i;
		for(j=i+1;j<9;j++)
		{
			if(t[j]<t[min])
			{
				min=j;
			}
		}
		if(min!=i)
		{
			aux=t[min];
			t[min]=t[i];
			t[i]=aux;
		}

		for(h=0;h<=9-i;h++)
		{
			printf("%d ",t[h]);
		}
		printf("\n");	
		
	}
	printf("\n\n");
	for(h=0;h<=9;h++)
	{
		printf("%d ",t[h]);
	}
}