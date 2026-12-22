#include <stdio.h>
#include <string.h>

	//variables globales
char frase[50];
int c,sw;
	//inicio
int main()
{
	printf("\"INTRODUCE LA FRASE CON ESPACIOS :\"\n\n");
	scanf("%[^\n]",&frase);	
	printf("%s\n",frase);
	 c = strlen(frase); 
	 printf("%d\n",c);
	 
	while(c!=0 && sw==0){     
		if(frase[c]==' '){
			frase[c]='\0';	
		}
		if(frase[c-1]!=' '){
			sw=1;
		}
		c--;
	}
	c = strlen(frase); 
	 printf("%d\n",c);
	printf("%s",frase);	 
}
	