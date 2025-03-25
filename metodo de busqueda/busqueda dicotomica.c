#include <stdio.h>
//busqueda dicotomica o binaria 

	//variables globales 
int t[10]={3,5,6,2,1,8,9,7,10,4};
int inicio,fin,m,n,i,j,aux;
	//inicio 
int main()
{
	printf("\n");
	printf("\"BUSQUEDA DICOTOMICA O BINARIA \"\n\n");
	//introducir el numero que queremos buscar 

		printf("introduce el caracter a buscar en el array : ");
		scanf("%d",&n);

	printf("\n \n"); //saltos de linea 
	
	printf("array desordenado : ");
	for(i=0;i<=9;i++)
	{
		printf("%d",t[i]);
	}
	printf("\n \n");
	
	//ordenaremos el array por el metodo de burbuja 
	for(i=0;i<=8;i++)
	{
		for(j=0;j<=8;j++)
		{
			if(t[j]>t[j+1])
			{
				aux=t[j];
				t[j]=t[j+1];
				t[j+1]=aux;
			}
		}
	}
	printf("array ordenado : ");
	for(i=0;i<=9;i++)
	{
		printf("%d",t[i]);
	}
	printf("\n \n");
	
	//METODO DE BUSQUEDA DICOTOMICA O BINARIA 
	inicio=0;
	fin=9;
	m=(int)(inicio+fin)/2;  //declaramos la media desde la que va a comenzar a buscar 
	
	while(inicio<=fin && t[m]!=n) //indicamos que busque mientras el inicio sea menor o igual al final y el valor sea diferente de nuestro numero 
	{
		if(t[m]>n)  
		{
			fin=m-1; //si t[m] es mayor que n fijaremos el fin del array mas atras para no buscar tanto 
		}
		else
		{
			inicio=m+1; //si t[m] es menor que n el inicio lo aumentaremos para poder seguir buscando
		}
		m = (int)(inicio+fin)/2;
	}
	
	if(t[m]==n)
	{
		printf("numero localizado");
	}
	else
	{
		printf("numero no localizado");
	}
}