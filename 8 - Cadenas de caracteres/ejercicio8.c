#include <stdio.h>
#include <string.h>

/*8. Escribir un algoritmo que permite la entrada de un nombre consistente en un nombre, un primer apellido y
un segundo apellido, en ese orden y que imprima a continuación el último apellido, seguido del primer
apellido y el nombre. Por ejemplo: Luis García Parra producirá: Parra García Luis.*/

	//variables globales 
char nombre[50],apellido1[50],apellido2[50];
char cadena[150];
	//inicio
int main(){
	printf("introduce tu nombre \n");
	scanf("%s %s %s",&nombre,&apellido1,&apellido2);
	strcat(apellido2," ");
	strcat(apellido2,apellido1);
	strcat(apellido2," ");
	strcat(apellido2,nombre);
	printf("%s",apellido2);
}

