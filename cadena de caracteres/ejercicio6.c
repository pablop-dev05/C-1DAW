#include <stdio.h>
#include <string.h>
	//variables globales 
char frase[50], palabra[10];
int i,j;

	//inicio
int main(){
	printf("introduce la cadena de frase: ");
	gets(frase);
	fflush(stdin);
	printf("introduce la palabra a buscar : ");
	gets(palabra);
	
	i=0;
	while(frase[i]!='\0'){
		j=0;
		while(frase[i]==palabra[j])
		{
			j++;
			i++;
		}
		if(palabra[j]=='\0'&&(frase[i]==' '||frase[i]=='\0'))
		{
			frase[i-j]='*';
		}
		i++;
	}
	puts(frase);
}