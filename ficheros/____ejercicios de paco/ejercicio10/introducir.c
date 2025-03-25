#include <stdio.h>

	//ESTE FICHERO SOLO ES PARA INTRODUCIR

/*
10. A partir del fichero AYUNTAMIENTO.DAT (que se te proporcionará si lo pides) diseña un
programa que pida el nombre de un pueblo y devuelva su código postal, y la provincia a la
que pertenece. El fichero AYUNTAMIENTO.DAT es un fichero de texto con la siguiente
estructura: Cada línea está formada por un código postal de 5 dígitos, un carácter ‘
\t', y el

nombre de un pueblo.
Ejemplo:
06000 BADAJOZ El nombre de la provincia aparece siempre precedido de 1 dígito o dos,
06001 BADAJOZ correspondientes a esa provincia, seguidos por tres ceros. Ejemplo: 1000
06800 MÉRIDA CÁCERES.
06300 ZAFRA
*/

	//estructuras 
typedef struct {
	char cp[6];
	char pueblo[30];
}rg;

	//funciones
void introducir_datos(FILE *fichero);
void agregar(FILE *fichero,rg pb);
	
	
int main()
{
	FILE *fichero = fopen("ayuntamiento.dat","w");
	char opcion;
	printf("vas a agregar mas datos ? (s/n) :");
	scanf("%c",&opcion);
	while(opcion=='s')
	{
		introducir_datos(fichero);
		fflush(stdin);
		printf("vas a agregar mas datos ? (s/n) :");
		scanf("%c",&opcion);
	}
	fclose(fichero);
}
 
 	
void introducir_datos(FILE *fichero){
	rg pb;
	fflush(stdin);
	printf("introduce el nombre de la poblacion : ");
	scanf("%[^\n]",&pb.pueblo);
	fflush(stdin);
	printf("introduce el codigo postal de la poblacion : ");
	scanf("%s",&pb.cp);
	agregar(fichero,pb);
}

void agregar(FILE *fichero,rg pb){
	fwrite(&pb,sizeof(rg),1,fichero);
}























