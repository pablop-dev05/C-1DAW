#include <stdio.h>
#include <string.h>
/*
EJERCICIO 19 CON BUSQUEDA DICOTOMICA 

19. Se tiene una lista de 15 nombres de alumnos. Escribir un algoritmo que solicite el nombre de un alumno,
busque en la lista (array) si el nombre está en la lista.
*/

	//VARIABLES GLOBALES 
char cadena[15][20], b[20];
int i,j;

	//prototipo
void inicio_lista(void);
void ordenar_todo(void);
void buscar(void);

	//inicio
int main()
{
	inicio_lista();
	ordenar_todo();
	buscar();
}

void inicio_lista(){
	for(i=0;i<15;i++)
	{
		printf("alumno %d : ",i);
		scanf("%[^\n]",&cadena[i]);
		fflush(stdin);
	}
	printf("\n\n nombre a buscar en la lista : ");
	scanf("%[^\n]",b);
}

void ordenar_todo(){
		//variables locales
	int k=0;
	int sw;
	char aux;
	for(k=0;k<15;k++)
	{
		int n = strlen(cadena[k]);
		sw=0;
		for(i=0;i<=n-3 && sw==0;i++)
		{
			sw=1;
			for(j=0;j<=(n-3)-i;j++)
			{
				if(cadena[k][j]>cadena[k][j+1])
				{
					aux = cadena[k][j];
					cadena[k][j] = cadena[k][j+1];
					cadena[k][j+1] = aux;
					sw=0;
				}
			}
		}}
	int n3 = strlen(b);
		for(i=0;i<=n3-3 && sw==0;i++)
		{
			sw=1;
			for(j=0;j<=(n3-3)-i;j++)
			{
				if(b[j]>b[j+1])
				{
					aux = b[j];
					b[j] = b[j+1];
					b[j+1] = aux;
					sw=0;
				}
			}
		}
}

void buscar(){
		//variables locales
	int inicio,fin,n1,n2,m,sw1,sw2;
	
	sw1=0;
	n1 = strlen(b);
	for(i=0;i<15 && sw1==0;i++)
	{
		n2 = strlen(cadena[i]);
		if(n1==n2)
		{
			sw2=0;
			for(j=0;j<n1-1 && sw2==0 ;j++)
			{
				sw2=1;
				inicio=0;
				fin=n1-1;
				m=(int)(inicio+fin)/2;
				while(inicio<=fin && cadena[i][m]!=b[j])
				{
					if(cadena[i][m]>b[j])
					{
						fin=m-1;
					}
					else
					{
						inicio=m+1;
					}
					m=(int)(inicio+fin)/2;
				}
				if(cadena[i][m]==b[j])
				{
					sw2=0;
				}
				if(sw2==0)
				{
					sw1=1;
				}
			}
		}
	}
	if(sw1==1)
	{
		printf("nombre en la lista");
	}
	else
	{
		printf("nombre fuera de la lista");
	}
}
