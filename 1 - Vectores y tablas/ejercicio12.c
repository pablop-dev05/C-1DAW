#include <stdio.h>

/*12. Hacer un programa que sume los elementos de una tabla más grande que un número dado que se
ha introducido desde teclado.*/

	//variables globales 
int t[10],i,s,n;
	//inicio
int main()
{
		//introduccion de los datos
	for(i=0;i<=9;i++)
	{
		do
		{
			printf("tabla [%d] : ",i);
			scanf("%d",&t[i]);
		}while(t[i]<=0);
	}
		//introducir numero comparador
	do
	{
		printf("\n introducir numero : ");
		scanf("%d",&n);
	}while(n<=0);
		//operacion con los datos 
	s=0;
	for(i=0;i<=9;i++)
	{
		if(t[i]>n)
		{
			s=s+t[i];
		}
	}
		//printeo del resultado
	printf("la suma de los numero superiores a %d es : %d",n,s);
	return 0;
}