#include <stdio.h>

	//estructura
typedef struct{
	int num;
	char nombre[50];
	int nota[3];
} rg;

	//funciones 
char buscar(FILE *fichero,int n);
void leer(FILE *fichero, rg *alu);
void grabar(FILE *fichero, rg alu);
void modificar_borrar(FILE *fichero, int n);
void modificar(FILE *fichero, int n);
void borrar(FILE *fichero, int n);
void alta(FILE *fichero, rg *alu,int n);

int main()
{
	FILE *fichero = fopen("alumnos.dat","rb");
	rg alu;
	int n;
	printf("introduce el numero del alumno a buscar : ");
	scanf("%d",&n);
	while(n!=0)
	{
		char aux = buscar(fichero,n);
		if(aux == 'n')
		{
			fflush(stdin);
			alta(fichero,&alu,n);		
		}
		else
		{
			modificar_borrar(fichero,n);	
		}
		printf("introduce el numero del alumno a buscar : ");
		scanf("%d",&n);	
	}
	fclose(fichero);
}
/////////////////////////////////////////////funcion buscar
char buscar(FILE *fichero,int n){
	rg alu;
	if(fichero == NULL)
		return 'n';
	rewind(fichero);
	leer(fichero,&alu);
	while(!feof(fichero) && alu.num!=n)
		leer(fichero,&alu);
	if(alu.num==n)
		return 's';
	return 'n';
}
////////////////////////////////////////// alta 
void alta(FILE *fichero, rg *alu,int n){
	fclose(fichero);
	fichero=fopen("alumnos.dat","a");
	char op;
	printf("vas a dar de alta (s/n) : ");
	scanf("%c",&op);
	if(op=='s')
	{
		alu->num = n;
		fflush(stdin);
		printf("nombre alumno :");
		scanf("%[^\n]",&alu->nombre);
		for(int i=0;i<3;i++)
		{
			printf("nota : ");
			scanf("%d",&alu->nota[i]);
		}
		grabar(fichero,*alu);
	}
	else
	{
		return ;
	}
	fclose(fichero);
	fichero=fopen("alumnos.dat","rb");
}
////////////////////////////////////////////////////grabar
void grabar(FILE *fichero, rg alu){
	fwrite(&alu,sizeof(rg),1,fichero);
}
void leer(FILE *fichero, rg *alu){
	fread(alu,sizeof(rg),1,fichero);
}
////////////////////////////////////////////////////////////modificar y borrar (menu de opciones)
void modificar_borrar(FILE *fichero, int n){
	char op;
	rg alu;
	do
	{
		fflush(stdin);
		printf("\nvas a modificar o a eliminar (m/l)? : ");
		scanf("%c",&op);	
	}while(op!='m' && op!='b' && op!='s');     //s lo uso como parametro oculto para poder leer el fichero y ver lo que imlemento
	
	switch (op)
	{
		case 'm':
			modificar(fichero,n);
			break;
		case 'b':
			borrar(fichero,n);
			break;
		default :
			printf("%d %s %d %d %d \n",alu.num,alu.nombre,alu.nota[0],alu.nota[1],alu.nota[2]);
		
	}
}

//////////////////////////////////////////////////////////////////// funciones para borrar y modificar 
void modificar(FILE *fichero, int n){
	FILE *auxiliar = fopen("auxiliar.dat","w+");
	rg alu;
	
	rewind(fichero);
	leer(fichero,&alu);
	while(!feof(fichero))
	{
		if(n==alu.num)
		{
			fflush(stdin);
			printf("nombre a modificar : ");
			scanf("%[^\n]",&alu.nombre);
			for(int i=0;i<3;i++)
			{
				printf("nota : ");
				scanf("%d",&alu.nota[i]);
			}
		}
		grabar(auxiliar,alu);
		leer(fichero,&alu);
	}
	fclose (auxiliar);
	fclose(fichero);
	remove("alumnos.dat");
	rename("auxiliar.dat","alumnos.dat");
	fichero = fopen("alumnos.dat","rb");
	
}
void borrar(FILE *fichero, int n){
	FILE *auxiliar = fopen("auxiliar.dat","w+");
	rg alu;
	
	rewind(fichero);
	leer(fichero,&alu);
	while(!feof(fichero))
	{
		if(n==alu.num)
			leer(fichero,&alu);
		grabar(auxiliar,alu);
		leer(fichero,&alu);
	}
	fclose (auxiliar);
	fclose(fichero);
	remove("alumnos.dat");
	rename("auxiliar.dat","alumnos.dat");
	fichero = fopen("alumnos.dat","rb");
	
}