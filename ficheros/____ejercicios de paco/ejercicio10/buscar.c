#include <stdio.h>
#include <string.h>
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
char buscar_pueblo(FILE *fichero,char auxP[30]);
void autonomia(FILE *fichero,rg *pb,char cp[6]);
void leer(FILE *fichero,rg *pb);


int main()
{
	rg pb;
	FILE *fichero = fopen("ayuntamiento.dat","rb+");
		char auxP[30];
		printf("introducir el nombre del pueblo :");
		scanf("%[^\n]",&auxP);
	char op=buscar_pueblo(fichero,auxP);
	printf("%c",op);
	if(op=='s')
	{
		char cp[6];
		fflush(stdin);
		printf("introduce el codigo postal : ");
		scanf("%s",&cp);
		autonomia(fichero,&pb,cp);
		printf("el pueblo %s con CP %s es de la provincia %s",auxP,cp,pb.pueblo);
	}
	else
	{
		printf("no hay pueblo");
	}
	fclose(fichero);
}

void leer(FILE *fichero,rg *pb)
{
	fread(pb,sizeof(rg),1,fichero);
}
////////////////////////////////////////////////////////////
char buscar_pueblo(FILE *fichero,char auxP[])
{
	rg pb;
	rewind(fichero);
	leer(fichero,&pb);
	while(!feof(fichero) && strcmpi(auxP,pb.pueblo)!=0)
		leer(fichero,&pb);
	if(feof(fichero))
		return 'n';
	return 's';
}

void autonomia(FILE *fichero,rg *pb,char cp[]){
	
	char auxcp[6];
	
	int i;
	
	for(i=0;i<=1;i++)
		auxcp[i]=pb->cp[i];
	for(i=2;i<=4;i++)
		auxcp[i]=0;
	
	rewind(fichero);
	leer(fichero,pb);
	while(!feof(fichero) && strcmpi(auxcp,pb->cp)!=0)
		leer(fichero,pb);
}



