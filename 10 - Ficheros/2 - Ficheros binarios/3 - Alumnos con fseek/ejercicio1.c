#include <stdio.h>

	//estructura
typedef struct{
	int num;
	char nombre[50];
	int nota[3];
} rg;

	//funciones 
char buscar(FILE *fichero, rg *alumno, int n);
void leer(FILE *fichero, rg *alu);
void grabar(FILE *fichero, rg alu);
void modificar_borrar(FILE *fichero, rg alu, int n);
void modificar(FILE *fichero, rg alu, int n);
void borrar(FILE *fichero, rg alu, int n);
void alta(int n);
void introducir_datos(rg *alumno,int n);
void visualizar_datos(rg alu);

int main()
{
	FILE *fichero = fopen("alumnos.dat","rb+");
	rg alu;
	int n;
	printf("introduce el numero del alumno a buscar : ");
	scanf("%d",&n);
	while(n!=0)
	{
		char aux = buscar(fichero,&alu,n);
		if(aux == 'n')
		{
			fclose(fichero);
			alta(n);
			fichero=fopen("alumnos.dat","rb+");		
		}
		else
		{
			modificar_borrar(fichero,alu,n);	
		}
		printf("introduce el numero del alumno a buscar : ");
		scanf("%d",&n);	
	}
	fclose(fichero);
}
/////////////////////////////////////////////funcion buscar
char buscar(FILE *fichero,rg *alu, int n){
	
	if(fichero == NULL)
		return 'n';
		
	rewind(fichero);
	leer(fichero,alu);
	while(!feof(fichero) && alu->num!=n)
		leer(fichero,alu);
	if(alu->num==n)
		return 's';
	return 'n';
}
////////////////////////////////////////// alta 
void alta(int n){
	
	FILE * fichero=fopen("alumnos.dat","a");
	rg alu;
	char op;
	fflush(stdin);
	printf("vas a dar de alta (s/n) : ");
	scanf("%c",&op);
	if(op=='s')
	{
		introducir_datos(&alu, n);
		grabar(fichero,alu);
	}
	else
	{
		return ;
	}
	fclose(fichero);

}
///////////////////////////////////////////////////introducir - visualizar
void introducir_datos(rg *alu,int n){
		alu->num = n;
		fflush(stdin);
		printf("nombre alumno :");
		scanf("%[^\n]",&alu->nombre);
		for(int i=0;i<3;i++)
		{
			printf("nota : ");
			scanf("%d",&alu->nota[i]);
		}
}
void visualizar_datos(rg alu)
{
		printf("%d %s %d %d %d \n",alu.num,alu.nombre,alu.nota[0],alu.nota[1],alu.nota[2]);
}

////////////////////////////////////////////////////grabar
void grabar(FILE *fichero, rg alu){
	fwrite(&alu,sizeof(rg),1,fichero);
}
void leer(FILE *fichero, rg *alu){
	fread(alu,sizeof(rg),1,fichero);
}
////////////////////////////////////////////////////////////modificar y borrar (menu de opciones)
void modificar_borrar(FILE *fichero, rg alu, int n){
	char op;
	
	visualizar_datos(alu);
	do
	{
		fflush(stdin);
		printf("\nvas a modificar o a eliminar (m/e)? : ");
		scanf("%c",&op);	
	}while(op!='m' && op!='e' && op!='s');     //s lo uso como parametro oculto para poder leer el fichero y ver lo que imlemento
	
	switch (op)
	{
		case 'm':
			modificar(fichero,alu, n);
			break;
		case 'e':
			borrar(fichero,alu, n);
				
	}
}

//////////////////////////////////////////////////////////////////// funciones para borrar y modificar 
void modificar(FILE *fichero, rg alu, int n){
	
		fseek(fichero,-sizeof(rg),SEEK_CUR);
		introducir_datos(&alu,n);
		grabar(fichero,alu);
}
void borrar(FILE *fichero,rg alu, int n){
	fseek(fichero,-sizeof(rg),SEEK_CUR);
	alu.num=0;
	grabar(fichero,alu);
}