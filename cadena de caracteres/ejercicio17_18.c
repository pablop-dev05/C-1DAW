#include <stdio.h>

/*17. Hacer un programa que pida un carácter y diga si es una letra mayúscula. Dentro del código ASCII los
caracteres mayúscula están comprendidos entre el 65(A), y el 90(Z).*/

	//variables 
char c;
	//inicio
int main()
{
		printf("introduce una letra : ");
		scanf("%s",&c);
		if(c>='A'&&c<='Z')
		{
			printf("mayuscula");
		}
		else
		{
			if(c>='a'&&c<='z')
			{
				printf("minuscula");
			}
			else
			{
				printf("caracter no letra");
			}
		}
}