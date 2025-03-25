#include <stdio.h>

	//estructura 
typedef struct{
	int numero;
	char nombre[50];
	int nota[3];
}rg;

	//funciones 
void introducir(FILE *fichero,rg *alu);
void grabar(FILE *fichero, rg alu);



int main()
{
	FILE *fichero=fopen("alumno.txt","a+");
	rg alu;
	introducir(fichero,&alu);
	fclose(fichero);
}

void introducir(FILE *fichero,rg *alu)
{
	printf("introduce numero de alumno : ");
	scanf("%d",&alu->numero);
	while(alu->numero!=0)
	{
		fflush(stdin);
		printf("introduce nombre : ");
		scanf("%[^\n]",&alu->nombre);
		
		for(int i=0;i<3;i++){
			printf("introduce nota : ");
			scanf("%d",&alu->nota[i]);
		}
	
		
		grabar(fichero, *alu);
		printf("introduce numero de alumno : ");
		scanf("%d",&alu->numero);
	}
}


void grabar(FILE *fichero, rg alu)
{
	fprintf(fichero,"%d\t%s\t",alu.numero,alu.nombre);
	for(int i=0;i<3;i++)
		fprintf(fichero,"%d \t",alu.nota[i]);
	fprintf(fichero,"\n");
}