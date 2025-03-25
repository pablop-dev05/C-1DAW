#include <stdio.h>

	//estructura
typedef struct{
	int num;
	char nombre[50];
	int nota[3];
}rg;

	//funciones 
void introducir_datos(FILE *fichero,rg *alu);
void grabar(FILE *fichero,rg alu);
void leer(FILE *fichero,rg *alu);
char buscar(FILE *fichero, int n,rg *alu);

///////////////////////////////////////////////////////////////////////    bloque main

int main(){
	FILE *fichero = fopen("alumnos.txt","a+");
	rg alu;
	introducir_datos(fichero,&alu);
	fclose(fichero);
}

///////////////////////////////////////////////////////////////////////    bloque introducir 

void introducir_datos(FILE *fichero,rg *alu){
	
	int n;
	char aux;
	printf("introduce el numero del alumno : ");
	scanf("%d",&n);
	
	while(n!=0)
	{
		rewind(fichero);
		aux = buscar(fichero,n,alu);
		if(aux=='s')
		{
			int i;
			alu->num=n;
			fflush(stdin);
			printf("introduce el nombre : ");
			scanf("%[^\n]",&alu->nombre);
			for(i=0;i<3;i++)
			{
				printf("nota :");
				scanf("%d",&alu->nota[i]);
			}
			grabar(fichero,*alu);
			printf("introduce el numero del alumno : ");
			scanf("%d",&n);	
		}
		else
		{
			printf("introduce el numero del alumno : ");
			scanf("%d",&n);
		}
	}
}
///////////////////////////////////////////////////////////////////////    bloque buscar

char buscar(FILE *fichero, int n,rg *alu){
	rewind(fichero);
	while(!feof(fichero))
	{
		leer(fichero,alu);
		if(n==alu->num)
			return 'n';
	}
	return 's';
}

///////////////////////////////////////////////////////////////////////    bloque grabar leer

void grabar(FILE *fichero,rg alu){
	int i;
	fprintf(fichero,"%d\t",alu.num);
	fprintf(fichero,"%s\t",alu.nombre);						//se pone %s en grabar y leer, %[^\n] da fallos
	for(i=0;i<3;i++)
		fprintf(fichero,"%d\t",alu.nota[i]);
	fprintf(fichero,"\n");
}


void leer(FILE *fichero,rg *alu){
	int i;
	fscanf(fichero,"%d\t",&alu->num);
	fscanf(fichero,"%s\t",&alu->nombre);
	for(i=0;i<3;i++)
		fscanf(fichero,"%d\t",&alu->nota[i]);
}