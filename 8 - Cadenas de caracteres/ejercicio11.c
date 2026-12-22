#include <stdio.h>
/*11. Diseñar un algoritmo cuya entrada sea una cadena S y un factor de multiplicación N, cuya función sea
generar la cadena dada N veces. Por ejemplo: '¡Hey!', 3; se convertirá en '¡Hey! ¡Hey! ¡Hey!'*/

	//variables globales 
char cadena[300];
char palabra[25];
int i,j,n,longitud,k;

	//inicio
int main()
{
	printf("introduce la palabra : ");
	scanf("%s",&palabra);
	printf("introduce el numero de repeticiones : ");
	scanf("%d",&n);
	longitud = strlen(palabra);
	k=0;
	for(i=0;i<n;i++)
	{
		for(j=0;j<longitud;)
		{
			cadena[k]=palabra[j];
			k++;
			j++;	
		}
		if(palabra[j+1]=='\0')
			{
				cadena[k]=' ';
				k++;
			}
	}
	printf("%s ",cadena);
}