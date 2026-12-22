#include <stdio.h>

	//estructura
typedef struct{
	int num;
	char nombre[50];
	int nota[3];
}rg;

	//funciones 
void grabar(FILE *fichero,rg alu);
void leer(FILE *fichero,rg *alu);
void modificar(FILE *fichero,FILE *temporal,rg *alu);
///////////////////////////////////////////////////////////////////////    bloque main

int main(){
	rg alu;
	char c;	
	FILE *temporal=fopen("temporal.txt","w");
	FILE *fichero= fopen("alumnos.txt","r");
	
	printf("vas a modificar algo ? : (s/n)");
	scanf("%c",&c);
	if(c=='s')
		modificar(fichero,temporal,&alu);
	fclose(temporal);
	fclose(fichero);
	remove("alumnos.txt");
	rename("temporal.txt","alumnos.txt");
}

///////////////////////////////////////////////////////////////////////    bloque modificar
void modificar(FILE *fichero,FILE *temporal,rg *alu){
		int n,i;
		printf("numero a modificar : ");
		scanf("%d",&n);
		while(!feof(fichero))
		{
			leer(fichero,alu);
			if(n==alu->num)
			{
				fflush(stdin);
				printf("introduce el nombre del alumno");
				scanf("%[^\n]",&alu->nombre);
				for(i=0;i<3;i++)
				{
					printf("nota :");
					scanf("%d",&alu->nota[i]);
				}
			}
			grabar(temporal,*alu);
		}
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