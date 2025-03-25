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
int buscar (FILE *fichero,rg *alu,int n);


int main()
{
	FILE *fichero = fopen("alumno.txt","a+");
	fclose(fichero);
	rg alu;
	introducir(fichero,&alu);
}


/*
IMPORTANTE : hay que indicarle al fichero todos los campos que tenemos por fila para que la lea entera y salte a la siguiente 
EJEMPLO : fscanf(fichero, "%d %[^\t] %d %d %d \n", &alu->numero, alu->nombre, &alu->nota[0], &alu->nota[1], &alu->nota[2]) == 5

el fscanf() te devuelve el numero de campos que ha podido comprobar (fuente : google)
*/

int buscar (FILE *fichero,rg *alu,int n){
	fichero = fopen("alumno.txt","r");  //abro el fichero en modo lectura
	

	while (fscanf(fichero, "%d %[^\t] %d %d %d \n", &alu->numero, alu->nombre, &alu->nota[0], &alu->nota[1], &alu->nota[2]) == 5) { //tengo que poner todos los parametros
    if (n == alu->numero) {																											//del fichero en la linea para que salte
        fclose(fichero);
        return n; // Si el número coincide, termina la búsqueda.
    }
}	
	fclose(fichero);
	return 0;
}





void introducir(FILE *fichero,rg *alu)
{
	int n,c;
	do{
		printf("introduce numero de alumno : ");
		scanf("%d",&n);
		c = buscar(fichero,alu,n);
		if(n==0)
			n=-1;
	}while(n==c);
	alu->numero = n; //meto el valor de n 
	
	while(alu->numero!=-1)
	{
		fflush(stdin);
		printf("introduce nombre : ");
		scanf("%[^\n]",&alu->nombre);
		
		for(int i=0;i<3;i++){
			printf("introduce nota : ");
			scanf("%d",&alu->nota[i]);
		}
		grabar(fichero, *alu);  //llamo a la funcion de grabar fichero 
		
		do{
			printf("introduce numero de alumno : ");
			scanf("%d",&n);
			c = buscar(fichero,alu,n);
			if(n==0)
				n=-1;
		}while(n==c);
		alu->numero = n;
	}
}


void grabar(FILE *fichero, rg alu)
{
	fichero=fopen("alumno.txt","a+");
	fprintf(fichero,"%d\t%s\t",alu.numero,alu.nombre);
	for(int i=0;i<3;i++)
		fprintf(fichero,"%d \t",alu.nota[i]);
	fprintf(fichero,"\n");
	fclose(fichero);
}