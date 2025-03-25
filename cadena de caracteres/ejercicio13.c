#include <stdio.h>
#include <string.h>

char nombres[5][100];
char buscar[100];
char cadena[100];
int i,sw;

int main(){
	printf("introduce la cadena de caracteres \n");
	for(i=0;i<4;i++)
	{
		gets(nombres[i]);
	}
	
	printf("introduce el nombre a buscar : ");
	gets(buscar);
	sw=0;
	for(i=0;i<4 && sw==0;i++)
	{
		if(strcmpi(nombres[i],buscar)==0)
		{
			printf("el nombre esta en la lista");
			sw=1;
		}
	}
	if(sw=0)
	{
		printf("el nombre no esta en la lista");
	}
}

