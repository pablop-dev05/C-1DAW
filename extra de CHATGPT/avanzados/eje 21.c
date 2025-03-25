#include <stdio.h>

	//21. Determinar si una matriz cuadrada es una matriz identidad.
	
	//prototipo
void introducir_datos();
void visualizar();
void comprobar_la_matriz();

	//variables globales
int t[4][4],i,j;
int sw=1;

	//inicio
 int main()
{
	introducir_datos();
	visualizar();
}
  
void introducir_datos(void){
	
	printf("INTRODUCE LOS DATOS : \n");
	for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
			printf("[%d][%d] :",i,j);
			scanf("%d",&t[i][j]);
		}	
	}}

void visualizar(void){
	
for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
			printf("%d \t",t[i][j]);
			if(i==j&&t[i][j]!=sw)
			{
					sw=0;
			}
			if(i!=j&&t[i][j]!=0)
			{
				sw=0;
			}

		}
		printf("\n");
	}
	printf("\n\n");
	if(sw!=1)
	{
		printf("la matriz no es de identidad.");
	}
	else
	{
		printf("la matriz si es de identidad.");
	}
}



