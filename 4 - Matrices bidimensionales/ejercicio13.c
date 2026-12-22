#include <stdio.h>

/*13. Cada alumno de una clase de licenciatura en Ciencias de la Computación tiene notas
correspondientes a 8 asignaturas diferentes, pudiendo no tener calificación en alguna
asignatura.

A cada asignatura le corresponde un determinado coeficiente.
 Escribir un algoritmo que permita calcular la media de cada alumno.
 Modificar el algoritmo para obtener las siguientes medias:
o general de la clase;
o de la clase en cada asignatura;
o porcentaje de faltas (no presentado a examen).*/

	//variables globales 
int i,j,nNotas,cf,ccr;
float t[10][9],t1[9],s,m,pf;
	//inicio
int main()
{
	for(i=0,m=0;i<=9;i++)
	{
		do
		{
			printf("introduce el numero de notas del alumno [%d] : ",i);
			scanf("%d",&nNotas);
		}while(nNotas<2 || nNotas>8);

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
		for(j=nNotas,nNotas=10-nNotas;j<nNotas;j++)
		{
			switch (j){
				case 0 :
					t[i][j]=-1;
					break;
				case 1:
					t[i][j]=-2;
					break;
				case 2:
					 t[i][j] = -3;
					break;
				case 3:
					t[i][j]=-4;
					break;
				case 4:
					t[i][j]=-5;
					break;
				case 5:
					t[i][j]=-6;
					break;
				case 6:
					t[i][j]=-7;
					break;
				case 7:
					t[i][j]=-8;
					break;
				case 8:
					t[i][j]=-9;
					break;	
			}
		}
		t[i][8]=m;
	}
	system("cls");
	system("color 02");
	printf("\n\n");
	printf("nota1\tnota2\tnota3\tnota4\tnota5\tnota6\tnota7\tnota8\tmedia\n");
	printf("-----\t-----\t-----\t-----\t-----\t-----\t-----\t-----\t-----\n");
	for(i=0;i<=9;i++)
	{
		for(j=0;j<=8;j++)
		{
			printf("%.2f \t",t[i][j]);
		}
		printf("\n");
	}
	printf("MEDIA DE MATERIAS\n");
	printf("materia1\tmateria2\tmateria3\tmateria4\tmateria5\tmateria6\tmateria7\tmateria8\t     media Clase\n");
	for(i=0;i<=9;i++)
	{
		for(j=0,s=0;j<=8;j++)
		{
			if(t[j][i]>=0)
			{
				s=s+t[j][i];
			}
		}
		t1[i]=s/9;
	}
	for(i=0;i<=8;i++)
	{
		printf("%.2f\t\t  ",t1[i]);
	}
	printf("\n");
	for(i=0,cf=0,ccr=0;i<=9;i++)
	{
		for(j=0;j<=8;j++)
		{
			if(t[i][j]>=0)
			{
				if(t[i][j]==0)
					{
						cf++;
					}
					ccr++;
			}	
		}
	}
	pf=(float)(cf*100)/ccr;
	printf("El porcentaje de faltas a examenes es de  : %.2f \%",pf);
	
}