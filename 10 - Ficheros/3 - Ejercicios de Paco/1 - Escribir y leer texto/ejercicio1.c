#include <stdio.h>

/*Programa que permita crear un fichero de texto llamado PRUEBA.TXT mediante la
escritura de cadenas de caracteres, hasta que la cadena introducida sea "FIN". A
continuación mostrar el contenido del fichero por pantalla.*/


void grabar (FILE *fichero,char texto[1000]);
void leer (FILE *fichero, char texto[1000]);

int main(){
	FILE *fichero=fopen("prueba.txt","w");
	char texto[1000];
	int i= 0;
	do{
		fflush(stdin);
		texto[i]=getche();
		i++;
	}while(texto[i-3]!='f' || texto[i-2]!='i' || texto[i-1]!='n' );
	grabar(fichero,texto);
	fclose(fichero);
	
	char sacar[1000];
	fichero=fopen("prueba.txt","r");
	leer(fichero,sacar);
	fclose(fichero);
	
	printf("\n %s",sacar);
}

void grabar (FILE *fichero,char texto[1000])
{
	fprintf(fichero,"%s",texto);
}

void leer (FILE *fichero, char sacar[1000]){
	fscanf(fichero,"%[^\n]",sacar);
}
