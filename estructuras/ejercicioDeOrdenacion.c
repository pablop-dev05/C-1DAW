#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*ejercicio de estructuras c, ordenacion por notas y ordenacion por nombres*/

	//estructuras
	typedef struct{
		char nombre[100];
		char tema[100];
		int nota;
	}rg;

	// prototipo de funciones
	
int introducir_dimension(void);
rg * dimensionar(int nn);
void introducir(rg tt[],int nn);
void mostrar(int nn,rg tt[]);
void ordenar_nombre(int nn, rg tt[]);
void ordenar_nota(int nn, rg tt[]);
void busqueda(int nn,rg tt[]);


int main()
{
	int n = introducir_dimension();
	rg *t=dimensionar(n);
	introducir(t,n);
	mostrar(n,t);
	ordenar_nombre(n,t);
	printf("\n\n ORDENADO POR NOMBRE : \n\n");
	mostrar(n,t);
	printf("\n\n ORDENADO POR NOTA : \n\n");
	mostrar(n,t);
	busqueda(n,t);
	free(t);
} 


int introducir_dimension(void)
{
	int x;
	printf("introduce el numero de alumnos : ");
	scanf("%d",&x);
	return x;
}

rg * dimensionar(int nn)
{
	return (rg*)malloc(nn*sizeof(rg));
}

void introducir(rg tt[],int nn)
{
	int i;
	for(i=0;i<nn;i++)
	{
		printf("\n");
		fflush(stdin);
		printf("nombre : ");
		scanf("%[^\n]",&tt[i].nombre);
		fflush(stdin);
		printf("tema : ");
		scanf("%[^\n]",&tt[i].tema);
		fflush(stdin);
		printf("Nota : ");
		scanf("%d",&tt[i].nota);
		fflush(stdin);		
	}
}


void mostrar(int nn,rg tt[])
{
		int i;
		printf("\n");
			
	for(i=0;i<nn;i++)
	{
		printf("nombre = %s\t tema = %s\t Nota = %d\n",tt[i].nombre,tt[i].tema,tt[i].nota);
				
	}
}


void ordenar_nombre(int nn, rg tt[])
{
	int i,j;
	rg aux;
	for(i=0;i<nn-1;i++)
		for(j=0;j<nn-1-i;j++)
		{
			if(strcmpi(tt[j].nombre,tt[j+1].nombre)>0)
			{
				aux=tt[j];
				tt[j]=tt[j+1];
				tt[j+1]=aux;
			}
		}
}

void ordenar_nota(int nn, rg tt[])
{
	int i,j;
	rg aux;
	for(i=0;i<nn-1;i++)
		for(j=0;j<nn-1-i;j++)
		{
			if(tt[j].nota>tt[j+1].nota)
			{
				aux=tt[j];
				tt[j]=tt[j+1];
				tt[j+1]=aux;
			}
		}
}

void busqueda(int nn,rg tt[])
{
	char nombre[50];
	printf("\n introduce alumno a  buscar : ");
	scanf("%[^\n]",nombre);
	
	int inicio=0,fin=nn-1,m;
	m=(int)(inicio+fin)/2;
	while(inicio<=fin && strcmpi(tt[m].nombre,nombre)!=0)
	{
		if(strcmpi(tt[m].nombre,nombre)>0)
			fin--;
		else
			inicio++;
		m=(int)(inicio+fin)/2;
	}
	
	if(strcmpi(tt[m].nombre,nombre)==0)
		printf("Nombre = %s\t Materia = %s \t Nota = %d",tt[m].nombre,tt[m].tema,tt[m].nota);
	else
		printf("no loczalizado");
}




