#include <stdio.h>

/*10. Hacer un programa que sume dos arrays bidimensionales de 3 x 3 elementos hacia un
tercer array.*/

	//variables globales 
int t[3][3]={
	{1,2,3},
	{1,2,3},
	{1,2,3}
};
int t1[3][3]={
	{1,2,3},
	{1,2,3},
	{1,2,6}
};
int t2[3][3],i,j;
	//inicio
int main()
{
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			t2[i][j]=t1[i][j]+t[i][j];
		}
	}
	//PRINTEO DE DATOS
	printf("MATRIZ 1 \n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d \t",t[i][j]);
		}
		printf("\n");
	}
	printf("MATRIZ 2 \n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d \t",t1[i][j]);
		}
		printf("\n");
	}
	printf("MATRIZ DE SUMA \n");
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
		{
			printf("%d \t",t2[i][j]);
		}
		printf("\n");
	}
}