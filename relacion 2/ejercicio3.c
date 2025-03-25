#include <stdio.h>

/*3. Escribir el algoritmo que permita contar el número de elementos positivos y negativos de una tabla
T [5].*/

	//variables globales 
int t[5],cp,cn,i;
	//inicio
int main()
{
	cp=0;
	cn=0;
		//introduccion de datos 
	for(i=0;i<=4;i++)
	{
		do
		{
			printf("tabla[%d]",i);
			scanf("%d",&t[i]);	
		}while(t[i]==0);
	}
		//operacion 
	for(i=0;i<=4;i++)
	{
		if(t[i]>0)
		{
			cp++;
		}
		else
		{
			cn++;
		}
	}
		//visualizar los datos
		printf("el numero de positivos que hay es : %d \n El numero de negativos que hay es : %d",cp,cn);
	return 0;
}