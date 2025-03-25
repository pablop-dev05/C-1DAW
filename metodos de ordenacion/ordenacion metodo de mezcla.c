#include <stdio.h>

//ANTES DEL METODO DE MEZCLA HAY QUE ORDENAR LOS OTROS ARRAYS SI ESTAN DESORDENADOS

	//definimos las constantes de lo grande que es el array
#define N 5
#define M 10
#define H 15

	//variables globales
int t1[N]={2,4,6,8,10}; //esta tabla es el indice i
int t2[M]={1,1,1,3,5,7,9,11,13,15}; //esta tabla es el indice j
int t3[H];  //esta tabla es el indice k

	//indices de los arrays
int i,j,k;

	//inicio
int main()
{

	for(i=0,j=0; i<N && j<M;) //definimos (i , j) y le indicamos que mientras sea menor a las constantes 
	{
		if(t1[i]<t2[j]) //indicamos que si t1[i] es menor que t2[j] se agrega t1[i] a t3[k]
		{
			t3[k]=t1[i];
			i++;
		}
		else //indicamos que si t2[j] es menor que t1[i] se agrega t2[j] a t3[k]
		{
			t3[k]=t2[j];
			j++;
		}
		k++;
	}
	
	while(i<N) //esto comprueba que si el array no llega a recorrerse completo añada los numeros que quedan
	{
		t3[k]=t1[i];
		i++;
		k++;
	}
	while(j<M) //esto comprueba que si el array no llega a recorrerse completo añada los numeros que quedan
	{
		t3[k]=t2[j];
		j++;
		k++;
	}
	
	for(k=0;k<H;k++)
	{
		printf("%d ",t3[k]);
	}
}