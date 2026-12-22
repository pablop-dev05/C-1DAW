#include <stdio.h>
/*Fun22.Hacer un programa que pase los elementos de dos tablas ordenadas T1 y T2, a una tercera tabla
T3. Los elementos de T3 han de quedar ordenados.*/

	//constantes
#define N 5

	//prototipo de funciones 
void introducir(int tt[N]);
void ordenar(int tt[N]);
void mezclar(int tt1[N],int tt2[N], int tt3[N*2]);
void visualizar(int tt[N]);

int main()
{
	int t1[N],t2[N],t3[N*2];
	introducir(t1);
	printf("\n\n");
	introducir(t2);
	ordenar(t1);
	ordenar(t2);
	mezclar(t1,t2,t3);
	visualizar(t3);
}

void introducir(int tt[N])
{
	int i;
	for(i=0;i<N;i++)
	{
		printf("tabla[%d]",i);
		scanf("%d",tt+i);
	}
}

void ordenar(int tt[N])
{
	int i,j,aux;
	for(i=0;i<N-1;i++)
		for(j=0;j<N-1-i;j++)
		{
			if(tt[j]>tt[j+1])
			{
				aux=tt[j];
				tt[j]=tt[j+1];
				tt[j+1]=aux;
			}
		}
}

void mezclar(int tt1[N],int tt2[N], int tt3[10])
{
	int i,j,k;
	for(i=0,j=0,k=0;i<N&&j<N;)
	{
		if(tt1[i]<tt2[j])
		{
			tt3[k]=tt1[i];
			i++;
		}
		else
		{
			tt3[k]=tt2[j];
			j++;
		}
		k++;
	}
	
	while(i<N)
	{
		tt3[k]=tt1[i];
		i++;
		k++;
	}
	
	while(j<N)
	{
		tt3[k]=tt2[j];
		j++;
		k++;
	}
}

void visualizar(int tt[])
{
	printf("\n\n");
	for(int i=0;i<N*2;i++)
	{
		printf("\ntabla de [%d] = %d",i,tt[i]);
	}
}




