#include <stdio.h>
#include <string.h>

#define N 4
	//variables 
char cadena[N][100];
int i,j;
int palabras;
	//inicio 
int main()
{
		//introducir los datos en la cadena 
	printf("introduir los datos de las frases : \n");
	for(i=0;i<N;i++){
		fflush(stdin);
		printf("introduce la frase [%d] : ",i);
		scanf("%[^\n]",cadena[i]);
	}
		//calcular las palabras 
	palabras = N;     //hay que indicar que el contador inicie en 4 porque no detecta la primera palabra de cada frase 
	for(i=0;i<N;i++)
	{
		j=0;	
		while(cadena[i][j]!='\0'){
			if(cadena[i][j]==' '|| cadena[i][j]=='\0'){
				palabras++;	
			}
			j++;
		}
	}
	
		//visualizar 
	for(i=0;i<4;i++)
	{
		printf("%s\n",cadena[i]);
	}
	printf("\n el numero de palabras es : %d",palabras);
	return 0;
}