#include <stdio.h>
/*10. Escribir un algoritmo para contar el número de ocurrencias de cada una de las palabras 'y', 'el’ y 'una' en las
diferentes líneas de texto.*/

	//variables globales 
char cadena[4][100];
char palabra[2]="y",palabra2[3]="el",palabra3[4]="una";
int i,j,h;
int cy,cel,cuna; //contadores de las palabras 

	//inicio
int main()
{
	for(i=0;i<4;i++)
	{
		printf("introduce la frase [%d]",i);
		scanf("%[^\n]",&cadena[i]);
		fflush(stdin);
	}
	cy=0;
	cel=0;
	cuna=0;
	h=0;
	for(i=0;i<4;i++)
	{
		j=0;
		while(cadena[i][j]!='\0')
		{
			while(cadena[i][j]==palabra[h] ||cadena[i][j]==palabra2[h]||cadena[i][j]==palabra3[h])
			{
					j++;
					h++;			
			}
			if((palabra3[h]==' '||palabra3[h]=='\0')&&(cadena[i][j]==' '||cadena[i][j]=='\0'))
			{
				cuna++;
				h=0;
			}
			else{
				if((palabra2[h]==' '||palabra2[h]=='\0')&&(cadena[i][j]==' '||cadena[i][j]=='\0'))
				{
					cel++;
					h=0;
				}
				else
				{
					if((palabra[h]==' '||palabra[h]=='\0')&&(cadena[i][j]==' '||cadena[i][j]=='\0'))
					{
						cy++;
						h=0;
					}
				}
			}
			h=0;
			j++;
		}
	}
	printf("la cantidad de 'y' es : [%d] \n la cantidad de 'el' es : [%d]\n la cantidad de 'una' es : [%d]",cy,cel,cuna);
	
}