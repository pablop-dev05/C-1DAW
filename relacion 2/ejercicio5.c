#include <stdio.h>

/*5. Se dispone de una tabla T de 15 números reales distintos de cero. Crear una nueva tabla en la que
todos sus elementos resulten de dividir los elementos de la tabla T por el elemento T(K), siendo K
un valor dado.*/

	//variables globales 
float t[15],t2[15];
int i,k;
	//incio
int main()
{
		//introducir tabla de elemntos 
	for(i=0;i<=14;i++)
	{
		do
		{
			printf("tabla[%d] : ",i);
			scanf("%f",&t[i]);
		}while(t[i]<0 || t[i]==0);
	}
		//introduccion del valor k
	do
	{
		printf("introduce el numero de celda por el que desea dividir : ");
		scanf("%d",&k);
	}while(k<0);
		//calculo con los datos 
	for(i=0;i<=14;i++)
	{
		t2[i]=t[i]/t[k];
	}
		//resultado 
	for(i=0;i<=14;i++)
	{
		printf("%.2f ",t2[i]);
	}
}