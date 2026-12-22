#include <stdio.h>

	//estructura 
typedef struct {
	int num;
	char nombre[50];
	int nota[3];
}rg;

	//funciones 
void introducir_datos(FILE *fichero,rg *alu,int n);
char buscar(FILE *fichero, rg *alu,int n);
void alta (int n);
void modificar_borrar(FILE *fichero,rg *alu,int n);
void leer(FILE *fichero,rg *alu);
void agregar(FILE *fichero,rg alu);
void borrar(FILE *fichero,rg alu);
void modificar (FILE *fichero,rg *alu,int n);
void visualizar(rg alu);

///////////////////////////////////////////////////////////////main

int main()
{
	FILE *fichero=fopen("alumnos.dat","rb+");
	int n;
	char b;
	rg alu;
	printf("numero de alumno a buscar : ");
	scanf("%d",&n);
	while(n!=0)
	{
		 b = buscar(fichero,&alu,n);
		if(b=='n')
		{
			fclose(fichero);
			alta(n);
			FILE *fichero=fopen("alumnos.dat","rb+");
			printf("numero de alumno a buscar : ");
			scanf("%d",&n);
		}
		else
		{
			modificar_borrar(fichero,&alu,n);
			printf("numero de alumno a buscar : ");
			scanf("%d",&n);
		}
	}
	fclose(fichero);
}




//////////////////////////////////////////////////////////bloque de busqueda 
char buscar(FILE *fichero, rg *alu,int n){
	if(fichero==NULL)
		return 'n';
	rewind(fichero);
	leer(fichero,alu);	
	while(!feof(fichero) && alu->num!=n)
		leer(fichero,alu);
	if(alu->num==n)
		return 's';
	return 'n';	
}

////////////////////////////////////////////////////////////  agregar leer
void agregar(FILE *fichero,rg alu){
	fwrite(&alu,sizeof(rg),1,fichero);
}


void leer(FILE *fichero,rg *alu){
	fread(alu,sizeof(rg),1,fichero);
}

/////////////////////////////////////////////////////////alta 

void alta (int n){
	char op;
	rg alu;
	fflush(stdin);
	printf("el alumno no existe vas a darle de alta (s/n) : ");
	scanf("%c",&op);
	if(op=='s')
	{
		FILE *fichero = fopen("alumnos.dat","a");
		introducir_datos(fichero,&alu,n);
		fclose(fichero);
	}
	
}
///////////////////////////////////////////////////////// introducir datos 
void introducir_datos(FILE *fichero,rg *alu,int n){
	
	alu->num = n;
	fflush(stdin);
	printf("introduce el nombre : ");
	scanf("%[^\n]",&alu->nombre);
	for(int i=0;i<3;i++)
	{
		printf("nota : ");
		scanf("%d",&alu->nota[i]);
	}
	agregar(fichero,*alu);
}
//////////////////////////////////////////////////////////////// opciones de modificar borrar 

void modificar_borrar(FILE *fichero,rg *alu,int n){
	char op;
	fflush(stdin);
	printf("El alumno existe, quieres borrar o modificar (b/m)");
	scanf("%[^\n]",&op);
	switch(op){
		case 'b' :
			borrar(fichero,*alu);
			break;
		case 'm' :
			modificar(fichero,alu,n);
			break;
	}
	
}

//////////////////////////////////////////////////////////////////////////visualizar
void visualizar(rg alu)
{
	printf("numero expediente : %d \n nombre : %s \n notas : %d \t %d \t %d \n",alu.num,alu.nombre,alu.nota[0],alu.nota[1],alu.nota[2]);
}

/////////////////////////////////////////////////////////////////////////// funcion borrar modificar 
void borrar(FILE *fichero,rg alu)
{
	visualizar(alu);
	fflush(stdin);
	char op;
	printf("¿ desea eliminar ? (s/n) : ");
	scanf("%c",&op);
	if(op=='s')
	{
		alu.num=0;
		fseek(fichero,-sizeof(rg),SEEK_CUR);
		agregar(fichero,alu);
	}
}

void modificar (FILE *fichero,rg *alu,int n){
	visualizar(*alu);
	fflush(stdin);
	char op;
	printf("¿ desea modificar ? (s/n) : ");
	scanf("%c",&op);
	if(op=='s')
	{
		fseek(fichero,-sizeof(rg),SEEK_CUR);
		introducir_datos(fichero,alu,n);
		agregar(fichero,*alu);
	}
}