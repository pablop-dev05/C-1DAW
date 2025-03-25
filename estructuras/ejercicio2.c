#include <stdio.h>
#include <stdlib.h>

typedef struct{
	int dd;
	int mm;
	int aa;
}fecha;

typedef struct {
	int nota[3];
	int exp;
	char nombre[50];
	fecha fNac;
}rg;

	//prototipo 
int nAlumnos(void);
rg * dimensionar(int nn);
void introducir_datos(rg tt[], int nn);
void visualizar(rg tt[], int nn);

int main()
{
	int n = nAlumnos();
	rg *t = dimensionar(n);
	introducir_datos(t,n);
	visualizar(t,n);
	free(t);
	return 0;	
}

int nAlumnos(void){
	int x;
	printf("Introduce numero de alumnos : ");
	scanf("%d",&x);
	return x;
}

rg * dimensionar(int nn){
	return (rg *)malloc(nn*sizeof(rg));
}

void introducir_datos(rg tt[], int nn){
	for(int i = 0; i<nn;i++)
	{
		printf("\n\n");
		fflush(stdin);
		printf("introduce nombre Alumno : ");
		scanf("%[^\n]",&tt[i].nombre);
		fflush(stdin);
		printf("introduce el numero de expediente de alumno : ");
		scanf("%d",&tt[i].exp);
		fflush(stdin);
		printf("introduce las notas del alumno : ");
		scanf("%d %d %d",&tt[i].nota[0],&tt[i].nota[1],&tt[i].nota[2]);
		fflush(stdin);
		printf("FECHA DE NACIMIENTO = \n");
		printf("DIA : ");
		scanf("%d",&tt[i].fNac.dd);
		printf("MES : ");
		scanf("%d",&tt[i].fNac.mm);
		printf("AÑO : ");
		scanf("%d",&tt[i].fNac.aa);
	}
}

void visualizar(rg tt[], int nn)
{
	system("cls");
	for(int i = 0;i<nn;i++)
	{
		printf("\n------------------------------------------------------------------------------------------\n");
			for(int j = 0;j<3;j++)
			printf("Nombre = %s\tN.EXP = %d\tFecha nac = %d/%d/%d\t Nota = %d\n",tt[i].nombre,tt[i].exp,tt[i].fNac.dd,tt[i].fNac.mm,tt[i].fNac.aa,tt[i].nota[j]);
	}
}









