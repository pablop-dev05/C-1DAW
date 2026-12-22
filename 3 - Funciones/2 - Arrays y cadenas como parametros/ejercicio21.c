#include <stdio.h>

/*Fun21.Hacer una función que devuelva que posición ocupa un elemento determinado en un array. Utilizar
el método de búsqueda dicotómica o binaria.*/

	//prototipo de funciones 
void introducirA(int tt[5]);
void ordenar(int tt[5]);
void visualizarA(int *tt);
int buscar (int tt[5],int nn);
int introducirN(void);

int main()
{
	int t[5],n,pos;
	introducirA(t);
	ordenar(t);
	n=introducirN();
	pos=buscar(t,n);
	if(pos!=-1)
		printf("\nel numero %d se encuentra en %d",n,pos);
	else
		printf("\nno hay numero");
}

void introducirA(int tt[5])
{
	int i,x;
	for(i=0;i<5;i++)
	{
		printf("tabla [%d] : ",i);
		scanf("%d",tt+i);
		fflush(stdin);
	}
}
int introducirN(void)
{
	int x;
	printf("\n\n");
	printf("introduce el numero a buscar :");
	scanf("%d",&x);
	return x;
}

void ordenar(int tt[5])
{
	int i,j,aux;
	for(i=0;i<=3;i++)
		for(j=0;j<=3-i;j++)
		{
			if(*(tt+j)<*(tt+j+1))
			{
				aux=*(tt+j);
				*(tt+j)=*(tt+j+1);
				*(tt+j+1)=aux;
			}
		}
}

void visualizarA(int *tt)
{
	printf("\n\n");
	for(int i=0;i<5;i++)
		printf("\ntabla [%d] : %d",i,tt[i]);
}


int buscar (int tt[5],int nn)
{
	int inicio=0,fin=4,m=(int)(inicio+fin)/2;
	while(inicio<=fin && *(tt+m)!=nn)
	{
		if(*(tt+m)<nn)
			fin--;
		else
			inicio++;
		m=(int)(inicio+fin)/2;
	}
	if(*(tt+m)==nn)
		return m;
	else
		return -1;
	
}



