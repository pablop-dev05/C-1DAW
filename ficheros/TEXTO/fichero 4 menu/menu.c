#include <stdio.h>
#include <windows.h>
	//estructura
typedef struct{
	int num;
	char nombre[50];
	int nota[3];	
}rg;

	//funciones 
void introducir(void);
void agregar(FILE *fichero,rg alu);
void leer(FILE *fichero,rg *alu);
char buscar(FILE *fichero,int n);
void modificar(void);
void borrar(void);
void mostrar_un_alumno(void);
int menu(void);



int main()
{
	int op=-1;
	while(op!=0)
	{
		op = menu();
		switch (op)
		{
			case 1:
				introducir();
				break;
			case 2:
				modificar();
				break;
			case 3: 
				borrar();
				break;
			case 4:
				mostrar_un_alumno();
				break;
			case 5:
				system("cls");
		}
	}
}

int menu(void)
{
	int n;
	
	printf("-------------------------------------------------------------\n");
	printf(" introducir -> 1 \t modificar ->2 \n borrar ->3 \t buscar ->4 \n limpiar pantalla ->5 \t salir -> 0 \n");
	printf("-------------------------------------------------------------\n\n\n");
	
	do
	{
		printf("introduce una opcion : ");
		scanf("%d",&n);		
	}while(n<0||n>5);
	return n;
}

///////////////////////////////////////////////////// introducir 

void introducir(void){
	int n;
	char b;
	rg alu;
	FILE *fichero = fopen("alumnos.txt","a+");
		printf("introduce numero de alumno : ");
		scanf("%d",&n);	
		
		while(n!=0)
		{
			b = buscar(fichero,n);
			if(b=='n')
			{
				alu.num=n;
				fflush(stdin);
				printf("introduce el nombre del alumno : ");
				scanf("%[^\n]",&alu.nombre);
				for(int i=0;i<3;i++)
				{
					printf("nota : ");
					scanf("%d",&alu.nota[i]);
				}
				agregar(fichero,alu);
				printf("introduce numero de alumno : ");
				scanf("%d",&n);
			}
			else{
				printf("introduce numero de alumno : ");
				scanf("%d",&n);
			}
		}
	fclose(fichero);
}


///////////////////////////////////////////////////// buscar 

char buscar(FILE *fichero,int n)
{
	rg alu;
	rewind(fichero);
	while(!feof(fichero))
	{
		leer(fichero,&alu);
		if(n==alu.num)
			return 's';
	}
	return 'n';
}

//////////////////////////////////////////////////////////////// agregar leer

void agregar(FILE *fichero,rg alu){
	fprintf(fichero,"%d\t",alu.num);
	fprintf(fichero,"%s\t",alu.nombre);
	for(int i=0;i<3;i++)
			fprintf(fichero,"%d\t",alu.nota[i]);
	fprintf(fichero,"\n");
}

void leer(FILE *fichero,rg *alu){
	fscanf(fichero,"%d\t",&alu->num);
	fscanf(fichero,"%s\t",&alu->nombre);
	for(int i=0;i<3;i++)
			fscanf(fichero,"%d\t",&alu->nota[i]);
}
/////////////////////////////////////////////////////////////////// modificar 
void modificar(void){
	int n;
	rg alu;
	FILE *fichero = fopen("alumnos.txt","r");
	FILE *auxiliar = fopen("auxiliar.txt","w");
	
	printf("introducir registro a modificar : ");
	scanf("%d",&n);
	
	rewind(fichero);
	while(!feof(fichero))
	{
		leer(fichero,&alu);
		if(n==alu.num)
		{
			fflush(stdin);
			printf("nombre :");
			scanf("%[^\n]",alu.nombre);
			for(int i=0;i<3;i++)
			{
				printf("nota : ");
				scanf("%d",&alu.nota[i]);
			}
		}
		agregar(auxiliar,alu);
	}
	
	fclose(fichero);
	fclose(auxiliar);
	
	remove("alumnos.txt");
	rename("auxiliar.txt","alumnos.txt");
}
/////////////////////////////////////////////////////////////////// borrar
void borrar(void){
	int n;
	rg alu;
	FILE *fichero = fopen("alumnos.txt","r");
	FILE *auxiliar = fopen("auxiliar.txt","w");
	
	printf("introducir registro a borrar : ");
	scanf("%d",&n);
	
	rewind(fichero);
	while(!feof(fichero))
	{
		leer(fichero,&alu);
		if(n==alu.num)
		{
			leer(fichero,&alu);
		}
		agregar(auxiliar,alu);
	}
	
	fclose(fichero);
	fclose(auxiliar);
	
	remove("alumnos.txt");
	rename("auxiliar.txt","alumnos.txt");
}
///////////////////////////////////////////////////// buscar un alumno

void mostrar_un_alumno(void){
	int n;
	rg alu;
	FILE *fichero= fopen("alumnos.txt","r");
	printf("introduce numero a mostrar : ");
	scanf("%d",&n);
	char b = buscar(fichero, n);
	if(b=='s')
	{
		printf("\nel alumno : %s con numero de registro : %d  tiene las siguientes notas : \n nota 1 : %d  nota 2 : %d   nota 3 : %d",alu.nombre,alu.num,alu.nota[0],alu.nota[1],alu.nota[2]);
	}
	else
	{
		printf(" \nalumno no existe en el registro");
	}
	fclose(fichero);
}



