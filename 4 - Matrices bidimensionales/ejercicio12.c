#include <stdio.h>
/*12. Las notas de un colegio se tienen en una matriz de 10 x 5 elementos (10, número de
alumnos; 5, número de asignaturas). Se desea listar las notas de cada alumno y su media.
Cada alumno tiene como mínimo 2 asignaturas y máximo 5, aunque los alumnos no
necesariamente todos tienen que tener 5 materias.*/

	//variables globales 
int i,j,nNotas;
float t[10][6],s,m;
	//inicio
int main()
{
	for(i=0,m=0;i<=9;i++)
	{
		do
		{
			printf("introduce el numero de notas del alumno [%d] : ",i);
			scanf("%d",&nNotas);
		}while(nNotas<2 || nNotas>5);

		for(j=0,s=0;j<nNotas;j++)
		{
			do
			{
				printf("introduce la nota :  ");
				scanf("%f",&t[i][j]);
			}while(t[i][j]<0 || t[i][j]>10);
			s=s+t[i][j];
		}
		m=s/nNotas;
		t[i][5]=m;
	}
	printf("\n\n");
	printf("nota1\tnota2\tnota3\tnota4\tnota5\tmedia\n");
	printf("-----\t-----\t-----\t-----\t-----\t-----\n");
	for(i=0;i<=9;i++)
	{
		for(j=0;j<=5;j++)
		{
			printf("%.2f \t",t[i][j]);
		}
		printf("\n");
	}
}