#include <stdio.h>
/*18. Crear un array con 5 números y verificar si un número dado se encuentra en el
array.*/

	//variables
int t[5]={1,2,3,4,5},i,n,inicio,fin,m;
	//inicio
int main()
{
	printf("introducir un numero a buscar : ");
	scanf("%d",&n);
	inicio=0;
	fin=4;
	m=(int)(inicio+fin)/2;
	while(inicio<=fin && t[m]!=n)
	{
		if(t[m]>n)
		{
			fin=m-1;
		}
		else
		{
			inicio=m+1;
		}
		m=(int)(inicio+fin)/2;
	}
	if(t[m]==n)
	{
		printf("el numero se encuentra en el array");	
	}	
	else
	{
		printf("el numero no se encuentra en el array");
	}
}